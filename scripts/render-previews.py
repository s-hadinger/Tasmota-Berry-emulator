#!/usr/bin/env python3
"""
Render an animated preview of every effect, as on the cards of the studio list, and
write the galleries that show them.

    python3 scripts/render-previews.py [--docs DOCS_REPO]

Run from the repository root, after `make -C berry-lang`. Needs Pillow and numpy.

Writes:
    docs/img/anim/<effect>.webp     the previews: the first 6 s on 30 LEDs, in a loop
    README.md                       the gallery, between its two "gallery" marks
With --docs, the checkout of https://github.com/tasmota/docs:
    docs/_media/anim_1d/<effect>.webp
    docs/Anim-1D.md                 the gallery, between its two "gallery" marks

Sections and names are those of the studio (scripts/bundle-animation-examples.py),
"Featured" first (its effects are in their category too), without the tutorials.
"""

import argparse
import html
import re
import shutil
import sys
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

import numpy as np
from PIL import Image

import previews
from previews import FPS, LEDS

STUDIO = "https://ota.tasmota.com/led/ledstudio.html"
WIDTH, HEIGHT = 240, 54
BACKGROUND = np.array([13, 15, 16], np.float32)
MARKS = ("<!-- gallery:start (scripts/render-previews.py) -->", "<!-- gallery:end -->")


def mask() -> np.ndarray:
    """The vertical mask of .mini in dist/studio.css: a 24 px strip in a 36 px box."""
    y = (np.arange(HEIGHT) + 0.5) / HEIGHT
    pos = (y * 36 - 6) / 24
    alpha = np.interp(pos, [0, .25, .40, .44, .56, .60, .75, 1], [0, .133, .4, 1, 1, .4, .133, 0])
    return alpha[:, None, None]


def write_image(frames: bytes, out: Path) -> bool:
    """Writes the preview of an effect. False when every frame is black."""
    alpha = mask()
    x = (np.arange(WIDTH) + 0.5) * LEDS / WIDTH - 0.5
    images = []
    for leds in np.frombuffer(frames, np.uint8).reshape(-1, LEDS, 3):
        line = np.stack([np.interp(x, np.arange(LEDS), leds[:, c]) for c in range(3)], axis=1)
        pixels = BACKGROUND + (line[None] - BACKGROUND) * alpha
        images.append(Image.fromarray(np.rint(pixels).astype(np.uint8)))
    images[0].save(out, save_all=True, append_images=images[1:], duration=1000 // FPS,
                   loop=0, quality=80, method=6)
    return any(frames)


def short_description(description: str) -> str:
    """As shortDesc() of dist/studio.js: without the name before the colon."""
    text = re.sub(r"^[^:]{1,24}:\s*", "", description)
    return text[:1].upper() + text[1:]


def readme_gallery(sections) -> str:
    """HTML tables: GitHub shows no header row for them."""
    lines = [MARKS[0], "",
             "The first 6 seconds of each effect on 30 LEDs. Click a preview to open it in the studio."]
    for title, effects in sections:
        lines += ["", f"### {title}", "", "<table>"]
        for i in range(0, len(effects), 4):
            lines.append("<tr>")
            for ex in effects[i:i + 4]:
                name = html.escape(ex["name"])
                tip = html.escape(short_description(ex["description"]))
                lines.append(f'<td align="center"><a href="{STUDIO}?example={ex["id"]}" title="{tip}">'
                             f'<img src="docs/img/anim/{ex["id"]}.webp" width="160" height="36" alt="{name}">'
                             f'</a><br><sub>{name}</sub></td>')
            lines.append("</tr>")
        lines.append("</table>")
    lines += ["", MARKS[1]]
    return "\n".join(lines)


def docs_gallery(sections) -> str:
    """For the Anim-1D page of the Tasmota documentation: as many small previews per row as fit."""
    total = len({ex["id"] for _, effects in sections for ex in effects})   # "Featured" repeats some
    lines = [MARKS[0], "",
             f"The first 6 seconds of each of the {total} effects on 30 LEDs. Click one to open it "
             "in the studio, in a new tab.",
             "",
             "<style>",
             ".anim-gallery p { display: grid; grid-template-columns: repeat(auto-fill, minmax(5rem, 1fr));"
             " gap: .25rem .3rem; margin: .3rem 0; }",
             ".md-typeset .anim-gallery a { display: flex; flex-direction: column; font-size: .7rem;"
             " line-height: 1.3; text-align: center; color: #000; }",
             "[data-md-color-scheme=slate] .md-typeset .anim-gallery a { color: #fff; }",
             ".md-typeset .anim-gallery img { width: 100%; height: auto; }",
             "</style>"]
    for title, effects in sections:
        lines += ["", f"### {title}", "", '<div class="anim-gallery" markdown>', ""]
        for ex in effects:
            name = ex["name"]
            tip = short_description(ex["description"]).replace('"', "'")
            lines.append(f"[![{name}](_media/anim_1d/{ex['id']}.webp){{width=240 height=54 loading=lazy}}{name}]"
                         f"({STUDIO}?example={ex['id']} \"{tip}\"){{target=_blank}}")
        lines += ["", "</div>"]
    lines += ["", MARKS[1]]
    return "\n".join(lines)


def replace_gallery(path: Path, gallery: str):
    """Puts `gallery`, which has the two marks, where they are in the file."""
    text = path.read_text()
    if MARKS[0] not in text or MARKS[1] not in text:
        sys.exit(f"{path}: gallery marks not found")
    head, rest = text.split(MARKS[0], 1)
    path.write_text(head + gallery + rest.split(MARKS[1], 1)[1])


def main():
    parser = argparse.ArgumentParser(description=__doc__.split("\n")[1])
    parser.add_argument("--docs", type=Path, help="checkout of the tasmota/docs repository")
    args = parser.parse_args()
    if args.docs and not (args.docs / "mkdocs.yml").is_file():
        sys.exit(f"{args.docs}: no mkdocs.yml there")

    bundler = previews.load_bundler()
    examples = {ex["id"]: ex for ex in bundler.scan_tutorials()}
    sections = [(s["title"], [examples[i] for i in s["groups"][0]["items"]])
                for s in bundler.build_sections(list(examples.values()))
                if s["title"] != bundler.LEARN_SECTION]
    effects = list(dict.fromkeys(ex["id"] for _, group in sections for ex in group))

    out = Path("docs/img/anim")
    out.mkdir(parents=True, exist_ok=True)
    frames = previews.render([Path(bundler.EFFECTS_DIR) / f"{e}.anim" for e in effects])
    with ThreadPoolExecutor() as pool:
        lit = list(pool.map(write_image, frames, [out / f"{e}.webp" for e in effects]))
    for old in out.glob("*.webp"):
        if old.stem not in effects:
            old.unlink()

    replace_gallery(Path("README.md"), readme_gallery(sections))

    if args.docs:
        media = args.docs / "docs/_media/anim_1d"
        media.mkdir(parents=True, exist_ok=True)
        for old in media.glob("*.webp"):
            if old.stem not in effects:
                old.unlink()
        for effect in effects:
            shutil.copyfile(out / f"{effect}.webp", media / f"{effect}.webp")
        replace_gallery(args.docs / "docs/Anim-1D.md", docs_gallery(sections))

    size = sum((out / f"{e}.webp").stat().st_size for e in effects)
    print(f"{len(effects)} previews, {size / 1e6:.1f} MB")
    dark = [e for e, ok in zip(effects, lit) if not ok]
    if dark:
        print("all black:", ", ".join(dark))


if __name__ == "__main__":
    main()
