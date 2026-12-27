# Tasmota Berry Emulator and LED Anim-1D Studio

Write and try LED strip animations in your browser, without hardware. The Berry interpreter is compiled to WebAssembly, and the animations use the [Animation DSL](lib/libesp32/berry_anim_1d/README.md), a small language that is transpiled to Berry and runs on [Tasmota](https://github.com/arendst/Tasmota) devices.

**[Open the LED Anim-1D Studio](https://ota.tasmota.com/led/ledstudio.html)**

[![LED Anim-1D Studio](emulator_screenshot.png)](https://ota.tasmota.com/led/ledstudio.html)

The Animation DSL is a work in progress.

## Features

- Preview animations on a simulated strip, with a timeline view
- More than 140 effects and tutorials, with sliders and palettes to adjust them
- Edit the program and see the Berry code generated from it
- Export as an animated PNG
- Send a program to a Tasmota device that has the web page of the library

## Run locally

```bash
git clone https://github.com/s-hadinger/Tasmota-Berry-emulator.git
cd Tasmota-Berry-emulator
open dist/ledstudio.html      # macOS; no server required
```

`dist/index.html` is the classic simulator, with a Berry console. A published copy is at [tasmota.github.io](https://tasmota.github.io/docs/Tasmota-Berry-emulator/index.html).

## Writing animations

```
# @desc Smooth cycling through rainbow colors with custom palette

# Define a palette of rainbow colors including white with constant brightness
palette rainbow_with_white = [
  0xFC0000        # Red
  0xFF8000        # Orange
  0xFFFF00        # Yellow
  0x00FF00        # Green
  0x00FFFF        # Cyan
  0x0080FF        # Blue
  0x8000FF        # Violet
  0xCCCCCC        # White
  0xFC0000        # Red - the first color again, so there is no jump when `saw` starts again
]

# The cycle is 10 seconds
anim back(period = 10s) {
  draw rainbow_with_white[saw(period)]
}

run back
```

| Color pattern | Cylon eye |
|:---:|:---:|
| ![Color pattern timeline](docs/img/color_pattern-15fps-5s.png) | ![Cylon timeline](docs/img/cylon-15fps-5s.png) |

## Documentation

- [Quick Start](lib/libesp32/berry_anim_1d/docs/Quick_Start.md): the language in 12 steps
- [Writing Effects](lib/libesp32/berry_anim_1d/docs/Writing_Effects.md): how to design an effect
- [Language Reference](lib/libesp32/berry_anim_1d/docs/Dsl_Reference.md): complete syntax and built-in functions
- [Tutorials](lib/libesp32/berry_anim_1d/anim_tutorials) and [effects](lib/libesp32/berry_anim_1d/anim_examples)
- [Library overview](lib/libesp32/berry_anim_1d/README.md): use on Tasmota, build and tests
- [Simulator internals](docs/README.md): the JavaScript side
- [Tasmota Berry guide](https://tasmota.github.io/docs/Berry/) and [Berry language](https://berry.readthedocs.io/)

## Building from source

You need Make, Clang or GCC, and Python 3. The browser build also needs [Emscripten](https://emscripten.org/docs/getting_started/downloads.html); a copy of the SDK manager is in `emsdk/`:

```bash
./emsdk/emsdk install latest      # once
./emsdk/emsdk activate latest     # once
./build.sh                        # native ./berry, then dist/berry.js and dist/ledstudio.html
```

The native interpreter alone:

```bash
make -C berry-lang
```

Run the tests, after building the native interpreter:

```bash
./run_all_tests.sh
```

## Project structure

| Path | Content |
|---|---|
| `dist/` | the studio (`ledstudio.html`) and the classic simulator (`index.html`) |
| `lib/libesp32/berry_anim_1d/` | the Animation DSL: transpiler, runtime, effects, tutorials, tests, docs |
| `berry-lang/` | Berry interpreter |
| `tasmota_env/` | stand-ins for the Tasmota modules |
| `scripts/` | scripts that bundle the files of `dist/` |
| `docs/` | simulator documentation |
| `emsdk/` | Emscripten SDK manager |

## Contributing

Fork the repository, create a branch, run the tests, and open a pull request.

## License

[MIT](LICENSE).

Third-party code keeps its own license: [Berry](berry-lang/LICENSE), [re1.5](berry-lang/re1.5/LICENSE), [CodeMirror](dist/codemirror/LICENSE), [fflate](dist/fflate.LICENSE) and [emsdk](emsdk/LICENSE).
