# Context for AI sessions: Animation DSL

This file is for sessions that write new animations, extend the DSL or its runtime, or work on its Tasmota firmware side (kernels in C, solidified code, web page).
For Berry itself (language, C API, Tasmota modules) see `.doc_for_ai/`.

## What this is

A DSL for animations on 1-D LED strips. A program is transpiled in one pass to Berry code that calls a small runtime. It replaced an earlier animation framework and DSL (`lib/libesp32/berry_animation`), which were removed from this repository. Nothing has to stay compatible with them, and programs written for them do not run here.

The language is documented in `lib/libesp32/berry_anim_1d/docs/`, which is copied to Tasmota with the library. Read these before writing any animation; this file does not repeat them.

- `Dsl_Reference.md`: the specification, and the source of truth.
- `Quick_Start.md`: the language in 12 steps.
- `Writing_Effects.md`: how to design an effect, the idioms, and the mistakes already made with their fixes.

It is developed and tested in this repository (emulator, browser simulator), and it is a firmware library of Tasmota. A firmware with it was built by the owner and runs on an ESP32.

| Piece | Name | Compile option in Tasmota |
|---|---|---|
| engine, Berry module | `anim_1d` | `USE_BERRY_ANIM_1D` |
| kernels in C, Berry class | `anim_1d_ntv` | `USE_BERRY_ANIM_1D` |
| transpiler, Berry module | `anim_1d_dsl` | `USE_BERRY_ANIM_1D_DSL` |
| web page, Berry module | `anim_1d_webui` | `USE_BERRY_ANIM_1D_DSL` |

The names match the options and the directory `berry_anim_1d`. The owner rejected the earlier names `pix`, `dsl2`, `pix_ntv` and `animation2` as bad global names for Berry: do not bring them back, and give any new Berry module or class a name that says what it is.

## How the owner works

- He makes the commits himself, between turns, in this repository and in Tasmota. Never stage, commit, reset or stash. Leave every change in the working tree, and rename files with `mv`.
- He also stages files between turns. A file edited afterwards then shows as `MM`, and a deleted one as `AD`: this is expected, leave the index as it is and tell him.
- He builds the Tasmota firmware and runs it on devices himself. Do not run PlatformIO. What can be checked without it is listed under Tasmota below.
- He reads the generated Berry code: keep `anim_tutorials/compiled/` current.
- He sends device logs (`A1D:` and `BRY: GC` lines). Measure in the emulator before explaining a log, and say what could not be measured here.
- He prefers f-strings to concatenation in Berry (see Size and style).
- When an answer has a cost in flash, give the measured figure and let him choose.

## Rules that decide every trade-off

1. Flash size first: compact code wins over convenience. Then RAM: be frugal.
2. Runtime math uses 32-bit integers only. No floats, no `math` module.
3. The transpiler is single pass: no token list, no syntax tree.
4. Programs are written mostly by AI agents: few rules, one way to do each thing, strict checks at transpile time with short error messages.
5. 1-D strips only. Strips longer than 256 LEDs must work.
6. Every quantity has a unit (`s`, `ms`, `px`, `%`). A bare number where a time or a position is expected is an error.
7. No per-LED loop in Berry on a device: anything that loops over LEDs is a C kernel.
8. A running program allocates no Berry object: every allocation ends in the garbage collector, which stops the device for a few milliseconds (3 to 15 ms seen on an ESP32). This holds for the engine at every frame and for the code that the transpiler generates. `anim_1d_alloc_test.be` checks it on every example and tutorial.
9. In Tasmota, everything compiles only under `USE_BERRY_ANIM_1D`, and what is needed only to transpile on the device (transpiler, web page) only under `USE_BERRY_ANIM_1D_DSL` as well. A firmware without the second option runs programs transpiled elsewhere.

## Map

All paths below are under `lib/libesp32/berry_anim_1d/` unless they start with another directory.

| Path | Content |
|---|---|
| `docs/Dsl_Reference.md` | the language, a cookbook, and in Appendix A the generated code and the runtime API |
| `docs/Quick_Start.md` | the language taught in 12 steps; how to run a program and keep it on a device |
| `docs/Writing_Effects.md` | for the author of an effect: method, idioms, symptoms and fixes, frequent transpile errors, checks before delivering, the first DSL translated, limits |
| `README.md` | what the library is, how to enable it in Tasmota, the Tasmota files changed for it |
| `src/anim_1d_dsl.be` | transpiler |
| `src/anim_1d.be` | runtime: the engine, class `anim_1d_engine`; `import anim_1d` returns its only instance |
| `src/be_anim_1d_ntv.c` | runtime: the kernels in C, class `anim_1d_ntv` (static functions); the engine derives from it |
| `src/anim_1d_webui.be` | web page for the Tasmota web interface (`/anim_1d`): edit, transpile, run |
| `src/be_anim_1d.c`, `solidify_all*.be`, `library.json`, `src/berry_anim_1d.h` | firmware packaging: the solidified engine, transpiler and web page (`src/solidify/*.h`, generated) |
| `src/tests/anim_1d_ref.be` | the same kernels in Berry, class `anim_1d_ref`: the reference, never in the firmware |
| `src/tests/` | `anim_1d_hints_test.be` (the palette hints of the examples), `anim_1d_dsl_test.be` (transpiler), `anim_1d_test.be` (runtime), `anim_1d_ntv_test.be` (C against Berry), `anim_1d_webui_test.be` (web page, with `webserver.be`, a stand-in for the Tasmota web server), `anim_1d_alloc_test.be` (no allocation while running) |
| `anim_examples/*.anim` | effects, one per file |
| `anim_tutorials/*.anim` | the tutorial, chapters 1 to 8 |
| `anim_tutorials/compiled/*.be` | generated Berry for each tutorial; the owner reads these to check the transpiler |
| `tools/`, `*.sh` | rendering, transpiling to files, size measurement, test of the solidified code; only in this repository |
| `berry-lang/` | the Berry interpreter of the emulator; its `Makefile` and `default/be_modtab.c` have additions for this library |
| `tasmota_env/` | emulated `tasmota` and `Leds`; add here what the engine needs from Tasmota (`micros()`, `loglevel()` were added) |
| `dist/ledstudio.html` | the LED Anim-1D Studio, the new page of the browser simulator, one file to deploy, and `ledstudio.html.gz`, its gzipped copy that is published; both generated and tracked. `dist/index.html` is the previous page, kept by the owner |
| `scripts/ledstudio.template.html`, `dist/studio.js`, `studio.css`, `dist/codemirror/` | the sources of the studio |
| `dist/` | browser simulator; `berry.js` is the interpreter, `berry-modules.js` and `animation-examples.js` are generated |

## Commands

Run from the repository root.

```
lib/libesp32/berry_anim_1d/run_tests.sh                 # all tests; must end with 0 failures and 0 differences
lib/libesp32/berry_anim_1d/test_solidified.sh           # same tests on the solidified code, as in the firmware (about 1 minute)
lib/libesp32/berry_anim_1d/render.sh IN.anim OUT.png [leds=60] [seconds=20] [fps=25]
lib/libesp32/berry_anim_1d/compile_tutorials.sh         # regenerate anim_tutorials/compiled/
lib/libesp32/berry_anim_1d/measure_size.sh              # solidify to src/solidify/, count instructions and constants
python3 scripts/bundle-berry-modules.py                 # after changing src/*.be or tasmota_env/
python3 scripts/bundle-animation-examples.py            # after changing anim_examples/ or anim_tutorials/
python3 scripts/render-previews.py [--docs TASMOTA_DOCS]  # animated previews of the effects: docs/img/anim/, the README gallery, the gallery of docs/Anim-1D.md in tasmota/docs (needs Pillow, numpy)
python3 scripts/bundle-studio.py                        # dist/ledstudio.html with the previews: after any change of what it holds (run last; needs ./berry)
python3 scripts/bundle-studio.py --check                # fails when the tracked page is out of date, as the CI does
make -C berry-lang                                      # after changing be_anim_1d_ntv.c: native ./berry (about 30 s)
source emsdk/emsdk_env.sh && make -C berry-lang BUILD_MODE=emsdk    # same for the browser: dist/berry.js
```

Do not run `make clean` or `build.sh` without a reason: they delete `./berry` and `berry-lang/generate/*` before rebuilding.

A build or a server run in the foreground of the command tool gets cut: start it with `nohup sh -c '...; echo rc=$?' > log 2>&1 &` and read the log in a later call.

### What to run after a change

| Changed | Run |
|---|---|
| an example or a tutorial | `run_tests.sh`, `compile_tutorials.sh`, `bundle-animation-examples.py`, `bundle-studio.py`; for an example, also `render-previews.py` |
| a file of `docs/` | `run_tests.sh`: it transpiles and runs every block marked `anim` of every `docs/*.md` |
| `src/anim_1d_dsl.be` | `run_tests.sh`, `test_solidified.sh`, `measure_size.sh`, `compile_tutorials.sh`, `bundle-berry-modules.py` |
| `src/anim_1d.be` | `run_tests.sh`, `test_solidified.sh`, `measure_size.sh`, `bundle-berry-modules.py` |
| `src/be_anim_1d_ntv.c` | both `make` commands, then `run_tests.sh` and `test_solidified.sh` |
| `src/anim_1d_webui.be` | `run_tests.sh`, `test_solidified.sh`, `measure_size.sh` |
| `tasmota_env/` | `run_tests.sh`, `bundle-berry-modules.py` |
| `src/anim_1d*.be`, the kernels or `tasmota_env/` | also `bundle-studio.py`: the page holds rendered previews |
| `dist/studio.js`, `studio.css`, `scripts/ledstudio.template.html` | `bundle-studio.py`, then open the studio over HTTP and from a disk (see Browser simulator): a program runs, a slider changes it, an export is saved |
| anything under `lib/libesp32/berry_anim_1d/` | copy to Tasmota and check there (see Tasmota) |
| the engine, the kernels or the generated code | keep this file, the reference (Appendix A) and the library `README.md` current |
| the language (a statement, a function, an error message) | keep the three files of `docs/` current |

After a change of the generated code or of the engine, also check the simulator in a browser (see Browser simulator).

The CI (`.github/workflows/studio.yml`, GitHub, on a push to `main` and on pull requests) builds `./berry` and runs `bundle-studio.py --check`, after checking `berry-modules.js` and `animation-examples.js`. It commits and publishes nothing, and does not rebuild `berry.js`.

## Writing a new animation

1. Read `docs/Writing_Effects.md` (method, idioms, mistakes) and `docs/Dsl_Reference.md`. Look at `anim_examples/` and `anim_tutorials/` for a close starting point.
2. Write `anim_examples/NAME.anim`. The first line is `# @desc Name: one sentence`: the simulator shows it, and the studio takes the name of the effect from what is before the colon (the file name without it). The second line is `# @category SECTION`, the section of the studio list, one of those of `SECTIONS` in `scripts/bundle-animation-examples.py`. A third line `# @featured N` also puts the effect in the first section, **Featured**, at rank N: the owner wants the stunning ones there, keep that section short. Above each `anim` with number parameters, `# @param NAME MIN..MAX` lines give the slider ranges of the simulator (`# @param period 500ms..10s`); a plain number with the range `0..1` is an option, which the studio shows as a checkbox (`cycle` in `anim_examples/wipe.anim`: each pass takes the next color of a palette); the tutorials have them too (introduced in chapter 1.40). Above a `palette` statement, `# @palette LABEL = [colors]` lines are other colors for it (`anim_examples/twinkle_fox.anim`; introduced in chapter 3.20): the studio lists them and writes the chosen colors into the statement, without restarting the animation when nothing else changes in the generated code (`Studio.setPalette`). The owner asked for them, to have warmer palettes for Twinkle fox. Repeat the colors of the statement as the first hint, so that the list can come back to them. `anim_1d_hints_test.be` transpiles every program with each of its hints.
3. Render it and look at the image: each row is one frame, time goes down, each column is one LED.
   `render.sh anim_examples/NAME.anim /tmp/NAME.png 60 20`
4. Check it on 30 LEDs (the simulator default), 60 and 150. Use a long, low-rate render for slow effects (`120` seconds, `5` fps).
5. Run `run_tests.sh` (it transpiles and runs every example, and checks that it allocates nothing while running), then `bundle-animation-examples.py`.

Judge with numbers as well as images when there is something to compare with. To match a known algorithm, write it in Python to the same frames format as `tools/render.be` and compare statistics over a long run, for example the mean brightness per LED. This is how `fire2012.anim` was checked against FastLED.

Examples are pure DSL. A `berry` block is for what the language cannot express, and whatever it does at every frame must not allocate.

### Idioms and mistakes already made

They are in `docs/Writing_Effects.md`, so that they reach Tasmota with the library: idioms in section 3, strip length in section 4, what goes wrong and its fix in section 5, frequent transpile errors in section 6. When a new idiom or a new mistake is found, add it there, not here.

## Extending the language

The transpiler compiles while it parses. An expression returns a `DslExpr` descriptor: its kind (number, color, palette, field, ramp, image), its Berry code, and for a number its unit and whether it carries 16 bits. Field math is emitted as kernel calls into scratch buffers `s0`, `s1`... as the expression is parsed. The header comments of `src/anim_1d_dsl.be` describe the fields.

Where things are:

| To change | Place in `src/anim_1d_dsl.be` |
|---|---|
| a built-in function | the `BI` table, one row |
| an operator on fields | the `FO` table, and `anim_1d.op` |
| a statement inside `anim` | `stmt()` |
| a statement inside `seq` or `on` | `sblk()` |
| a top-level statement | `run()` |
| a new keyword | the `KW` string; also `SK` if it can follow `play` |
| unit rules between numbers | `binn()` |

### What the generated code must respect

- It calls only `anim_1d`, as `anim_1d.name(...)`. The contract is Appendix A of the reference. Generated code starts with `anim_1d.begin(0x0200)`: the argument is its minimum runtime contract version, encoded as major/minor. `begin()` checks it before resetting the current program.
- It is readable: the program as comments at the top, then indented code. A line that opens a block is emitted with `op()`, one that closes it with `cl()`, any other with `p()`. The studio leaves the comment lines out when it compares two generated codes (`Studio.setPalette`).
- `render` allocates nothing (rule 8). No Berry `for`, no list or string built at a frame. A DSL `for` is generated as a `while` loop inside a `do` block; its count first goes through `anim_1d.loop_count()`, and the block is needed because a second `var i_` in the same scope is an error in strict mode.
- State (fields, arrays, `var`) is created in `start(n)` and released in `stop()`; arrays go through `anim_1d.arr()` and share the 256-element startup budget, while scratch fields come from `anim_1d.tmp(i)`.
- `every` keeps a fixed-step deadline, catches up at most five updates in one delivered frame, then resynchronizes. `every 0ms` runs once per delivered frame.
- A DSL name `foo` is `foo_` in Berry, and the class of an animation is `foo_c`. A name made by the transpiler never ends with `_` (`s0`, `e0`, `i_n`), so it cannot collide.

### A row of the `BI` table

`"name": "<result><flags><arguments>"`

| Part | Values |
|---|---|
| result | `N` number, `C` color, `F` field |
| flags, one digit, sum of | `1` needs the time (animation body only), `2` gets its own seed, `4` returns a 16-bit level when called without a range |
| arguments | `t` `p` `l` `n` number with that unit, `*` number of any unit, `F` field (a ramp is accepted), `R` ramp, `C` color, `P` palette, `S` string; those after `\|` are optional |

Examples: `"blob": "F0ppp"`, `"saw": "N5t|**"`, `"noise": "F3Rt|t"`, `"pick": "C0Pn"`.

The generated call is `anim_1d.name(...)` with, in this order: the destination field for an `F` result, `t` for flag 1, the seed for flag 2, then the arguments. An `R` argument becomes two arguments, cycles and offset. A number result takes the unit of its last number argument. Shape functions (`W` + waveform number) and `tile` (`T`) have their own code in `call()`.

### Checklist for a new built-in function

1. `src/anim_1d_dsl.be`: the `BI` row.
2. `src/tests/anim_1d_ref.be`: the Berry kernel, `static def name(...)` in class `anim_1d_ref`.
3. `src/be_anim_1d_ntv.c`: `a1d_name`, and its line in the `class be_class_anim_1d_ntv` block at the end of the file. It creates no Berry object, except a result that has to be one.
4. Tests: `expect` and `rejects` lines in `anim_1d_dsl_test.be`, exact values in `anim_1d_test.be`, a `same(...)` line in `anim_1d_ntv_test.be`. An example or a tutorial that uses it brings it under the allocation test.
5. `docs/Dsl_Reference.md`: the table of section 9 and the kernel table of Appendix A. `docs/Quick_Start.md` and `docs/Writing_Effects.md` when it changes how an effect is written.
6. Rebuild native and browser, `run_tests.sh`, `test_solidified.sh`, `compile_tutorials.sh`, both bundle scripts, `measure_size.sh`, then copy to Tasmota.

An engine function (no loop over LEDs, nothing to match in C) skips steps 2 and 3 and is a method of `anim_1d_engine` in `src/anim_1d.be`. It still needs its `BI` row if programs call it, as `input` does.

### Size and style

`measure_size.sh` must be run after every change of `src/*.be`. Current figures: transpiler 3,551 bytecode instructions and 427 constants; engine 1,389 instructions and 159 constants; web page 344 instructions and 93 constants. One instruction is 4 bytes.

Cross-compiled for ESP32 (xtensa gcc of the Tasmota toolchain, `-Os`, object files, not a linked firmware): `USE_BERRY_ANIM_1D` alone is 6,271 bytes of kernels plus 8,556 bytes of engine; with `USE_BERRY_ANIM_1D_DSL`, the objects are 6,321 bytes of kernels plus 32,194 bytes for the solidified engine, transpiler and web page (the `text` column of `xtensa-esp32-elf-size`). Native `rotate` and the retrigger fix added 322 bytes with the engine option alone (202 kernel, 120 engine) and 334 bytes with both options over the preceding versioned-`begin()` tree. Long weak strings of the web page live in the firmware's generated string table and are not all counted in these objects. Names come on top, less for each name the firmware already has. Without the options both C files compile to nothing.

In a linked ESP32 firmware (`tasmota32-custom`), `USE_BERRY_ANIM_1D` takes 16.4 KB of flash (16,756 bytes) and `USE_BERRY_ANIM_1D_DSL` 34.3 KB more (35,096 bytes); with both options off the library costs nothing. The engine also takes 40 bytes of static RAM. These figures are in the library `README.md`, in `docs/` and in Tasmota's `my_user_config.h`: update them there after a new measurement. They were measured without PlatformIO, by linking the objects of the owner's last build again with the options changed (the link with unchanged options was within 20 bytes of his firmware). Object sizes miss the Berry strings, so they undercount. The earlier framework is given there as 81 KB and +98 KB.

The transpiler is split in three classes that inherit from each other (`DslLexer`, `DslExprParser`, `DslTranspiler`) for one reason: the solidifier shares the constants of a class only below 255 of them. If `measure_size.sh` prints `ktab too big for class`, move methods to another class.

Strings: the owner prefers f-strings to concatenation. An f-string compiles to a call of `format()`, which costs 3 instructions more than one `+`, and about the same as two or more `+`. So:

- several values, or one value with text on both sides: f-string (`f"var {nm}_ = 0, {nm}_n = {count}"`);
- one text and one value (`"unknown unit " + un`, `nm + "_"`): concatenation. There are 45 of them; as f-strings they cost 128 instructions (0.5 KB) more. The owner was told and has not asked for them;
- a value that needs `==`, `!=` or `? :` cannot be inside the braces: compute it first, or keep the concatenation.

A change of style must not change the generated code: transpile every program to a directory before and after (`tools/transpile.be OUT_DIR FILES`) and compare the two directories.

## Extending the runtime

### Kernels

- A kernel is any function that computes numbers, colors or fields. Each exists in C (`anim_1d_ntv`, what runs) and in Berry (`anim_1d_ref`, the reference). To run the engine on the Berry kernels, set `global.anim_1d_ntv = anim_1d_ref` before the first `import anim_1d`: `anim_1d_test.be ref` and `render.be ... ref` do it.
- The two must give the same result bit for bit. `anim_1d_ntv_test.be` calls both with random arguments and fails on any difference. Add every new kernel to it.
- Both use 32-bit integers. Division truncates toward zero in both. Where the Berry code relies on wrap-around (the hash), the C code uses the `MULW`, `ADDW`, `SUBW`, `SHLW` macros.
- Random kernels must draw the same number of random values in the same order in both versions.
- A kernel that writes a field takes the destination first. The destination can be the same buffer as a source.
- `rotate(dst, src, count)` is the closed-ring counterpart of `shift`: positive counts move toward the end and wrap. Its in-place C path uses three byte-range reversals and allocates nothing. `blur` keeps open-strip edges.
- Conventions (frame, field, palette, level, phase, position, ramp) are at the top of both files.
- The file uses only the Berry C API, so that the same file builds in Tasmota and in the emulator. Its content is inside `#ifdef USE_BERRY_ANIM_1D`.
- Code size of the C kernels: 6.6 KB at `-Os` for ESP32 (xtensa).

### Engine

The engine (animations list, fades, sequences, triggers, inputs, performance counters) is only in `src/anim_1d.be`. The contract between generated code and engine is Appendix A of the reference. Changing it means changing the transpiler, the tests, and regenerating `anim_tutorials/compiled/`.

- It is one instance of `anim_1d_engine`, created by the first `import anim_1d` (the module's `init`). It derives from `anim_1d_ntv`, so `anim_1d.paint(...)` is a kernel and `anim_1d.play(...)` a method, with the same syntax.
- What it uses from Tasmota: `tasmota.millis()`, `micros()`, `log()`, `loglevel()`, `add_fast_loop()`, `remove_fast_loop()`, `add_rule()`, `remove_rule()`, `add_cron()`, `remove_cron()`, and of the strip `length()`, `can_show()`, `set_bri()`, `push_pixels_buffer_argb()`, `show()`, its member `_p`, and `light.get()`, `light.scheme()`. When it needs one more, add it to `tasmota_env/` too.
- The WS2812-1 strip of Tasmota (a `Leds` whose `_p` is a null pointer, found by `check_strip()`, sets `main`) is shared with the light; the owner decided how:
  - `begin()` sets `want`: at the next tick the engine calls `light.scheme("berry")` for a program, `light.scheme(0)` for Stop (`begin()` without a version; the owner's choice, the previous scheme is not kept). `light.scheme()` does not switch the light on and redraws it, so it is given even during Power OFF. The function was added to Tasmota's module `light` for this (see Tasmota below). The owner chose the argument `"berry"` over a second function that gave the number: that number (15, or 14 without `USE_NETWORK_LIGHT_SCHEMES`) is computed there from `Light.max_scheme`, as `SetOption154` does.
  - `hold()` reads `light.get(0, 'power')` at each tick: on Power OFF it sends one black frame and pauses. The time of the programs is `millis() - skew` (`clock()`), frozen while paused, so animations and sequences resume where they were. Use `clock()` or the `t` of `tick()`, never `tasmota.millis()`, for anything that a pause must stop. Triggers still run during a pause.
  - Before each frame it calls `strip.set_bri()` without argument, which takes the brightness of the light (`Dimmer`).
  - Neither `light.get` nor `set_bri` builds a map, so nothing is allocated at a frame.
  - Other strips are independent: no `light`, no scheme. `tasmota_env/light.be` emulates the module `light` (`get`, `set` of `power` and `bri`, `set_bri`, `scheme` with `"berry"` for 15, given and returned), `tasmota_env/gpio.be` has `pin`, `pin_used` and, for tests only, `configure(func, index, gpio)` (WS2812-1 on GPIO 0), and `tasmota_env/path.be` wraps `os`, and the emulated `Leds` has the same null `_p` as Tasmota's for the default strip (`Leds()`, `Leds(n)`, or the GPIO of WS2812-1), so the emulator and the studio run this path too. The tests drive the light with `light.set({"power": false})`; `Leds(n, 5)` is a strip on another GPIO.
- It skips a frame while the strip is still sending the previous one (`can_show()`). Generated `every` blocks keep their average fixed-step rate by catching up at most five updates on the next frame; a larger backlog is discarded.
- Before each animation starts, `array_left` is reset to `array_max` (256); every generated array reserves from it before allocation. Before each animation frame, `loop_left` is reset to `loop_max` (256); every generated DSL loop reserves from it before iteration. Negative counts and exhausted budgets stop only that animation through the normal error path.
- Retriggering the same `on` handler removes its previous trigger wait and restarts its one sequence object at state 0 with the newest `value`. `unwait()` also enforces one active wait per sequence when a wait is registered or a sequence is stopped.
- "Stop" for a user is `anim_1d.begin()`: an empty program, which draws one black frame. `anim_1d.reset()` alone leaves the last frame on the strip.

### Performance counters

The owner asked for them, as in the earlier framework. For every frame the engine measures, with `tasmota.micros()`, the time spent in the whole frame, in the sequences, in the animations, and in sending to the strip. Every 5 seconds, and when a program starts, it logs at level 3:

```
A1D: frames=221 total=2509us(2413-3839) seq=154us(145-228) anim=1620us(1557-2825) hw=734us(696-1013)
```

Each time is the mean, then the minimum and the maximum, in microseconds. This line is from the owner's ESP32, on his first run: about 44 frames per second and 2.5 ms per frame; his program and the length of his strip are not known.

- `anim_1d.pf` is the list of the running counters: the number of frames, then the sum, minimum and maximum of each time. It is cleared in place, never replaced.
- The line is built only when `tasmota.loglevel(3)` is true, and by the kernel `perf_str`, so that it is one string.
- Keep them when the engine changes. On a device they are read with `WebLog 3`; the `BRY: GC` lines need `WebLog 4`.

### No allocation while running

What allocates in Berry, and must stay out of `tick()`, `render()` and everything they call:

- a `for` loop: it creates a range and an iterator. Write `while` loops; the transpiler turns a DSL `for` into a `while`.
- a new list, map, `bytes`, string (concatenation, `str()`, `format()`, f-string), closure (`def` or `/ ->` inside a function) or instance.
- `list.copy()`, `list.push()` beyond the capacity, `map` insertion of a new key.

What does not: integers, booleans, calls to methods and to native functions, reading and writing members, list and `bytes` elements, `try`.

- Allocate at `start(n)` or at the first use (the scratch fields of `anim_1d.tmp(i)`), and reuse.
- A string that is needed anyway is built in C in one piece: `perf_str` builds the log line of the performance counters, because `format()` with 13 values allocates dozens of temporary strings.
- Allowed, because rare: an animation with fields allocates them each time a sequence starts it; a `wait` on a trigger allocates a small list and a string; the log line of the performance counters is one string every 5 seconds, only when log level 3 is shown.
- To measure: `gc.allocated()` before and after `anim_1d.tick(t)`, with a strip object whose methods do nothing (the emulated `Leds` allocates). The test does this, on 136 programs for 500 frames each, and they allocate 0 bytes.
- On the Tasmota side, the code run at every frame was read and allocates nothing: `Leds.push_pixels_buffer_argb`, `show`, `can_show`, `length`, and `tasmota.fast_loop`.

What was found when the owner sent his first device log (a collection every 1.5 to 5 seconds, 10 to 12 KB and 79 to 131 objects each time): a DSL `for` cost 506 bytes per frame in `bouncing_balls`, and the log line about 2 KB every 5 seconds (64-bit figures). Both are fixed. The interval between his collections was irregular, which an allocation at every frame would not give, so part of that garbage probably has another source on his device; this is not confirmed. To find out on a device, replace the fast loop of the engine by a probe, in the Berry console of Tasmota:

```berry
import gc
import anim_1d
def probe()
  var m = gc.allocated()
  anim_1d.tick()
  m = gc.allocated() - m
  if m > 0  print("frame allocated", m)  end
end
tasmota.remove_fast_loop(anim_1d.fl)
tasmota.add_fast_loop(probe)
```

It prints only the frames that allocate. With log level 3 shown, one line every 5 seconds is expected.

### Solidified code

`src/anim_1d.be`, `src/anim_1d_dsl.be` and `src/anim_1d_webui.be` are solidified in the firmware: compiled to C structures stored in flash. This sets rules that the tests on the sources do not check; `test_solidified.sh` does, by building an interpreter that has the solidified modules.

- A function reads no global, except `tasmota`. A class is reached through `self` (`self.seq`, `self.E`), never by its name. A module is imported inside the function that uses it (`import string`, `import webserver`).
- No function at file level that others call: helpers are methods.
- State is in an instance, not in the module: a solidified module is read-only. A module that needs state has an `init(m)` that returns an instance, and `import` gives that instance (`anim_1d`, `anim_1d_webui`).
- A class or function that a solidified module holds is solidified with the module. Giving it its own `#@ solidify:` line stores it twice. A class that the module reaches only as a static member of another class (`anim_1d_anim`, `anim_1d_seq`, `DslExpr`) or as a superclass (`DslLexer`, `DslExprParser`) needs its own line.
- A function of a module has a name (`def anim_1d_init(m)`): an anonymous one is called `_anonymous_` in every header, and two of them clash.
- A superclass is linked by its name. `solidify_all.be` declares an empty class `anim_1d_ntv`, because the interpreter that solidifies does not have the kernels.
- Keep string constants short in a class: the native solidifier writes each constant of a class through a 768-byte buffer and silently cuts a longer one (the name of a string counts 4 characters for every character that is not a letter or a digit). `anim_1d_webui.be` sends its HTML in pieces for this reason. `measure_size.sh` reports a cut line, and `test_solidified.sh` then fails to compile.
- A new `.be` file in `src/` is solidified to `src/solidify/solidified_NAME.h`. Include it in `src/be_anim_1d.c` under the right option, register its module in both `be_modtab.c` (Tasmota, and `berry-lang/default/` under `USE_BERRY_ANIM_1D_SOLIDIFIED`), and add its tests to `test_solidified.sh`.

### Build notes

- `./berry` is not tracked by git. `dist/berry.js`, `berry-lang/generate/*` and `src/solidify/*.h` are tracked here and change with a build or with `measure_size.sh`. In Tasmota `src/solidify/*.h` is ignored by git and generated by the build.
- `berry-lang/Makefile` builds `lib/libesp32/berry_anim_1d/src/be_anim_1d_ntv.c`, and `berry-lang/default/be_modtab.c` registers the class `anim_1d_ntv` (`USE_BERRY_ANIM_1D`, set by the Makefile, which also sets `USE_BERRY_ANIM_1D_DSL` so that `anim_1d_ntv.studio()` returns the address as in a firmware with the web page). Both are specific to this repository: keep them when Berry sources are synchronized from Tasmota. `make ANIM_SOLID=1` also builds the solidified `anim_1d`, `anim_1d_dsl` and `anim_1d_webui` as native modules; only `test_solidified.sh` uses it, in a temporary copy.
- The emulator loads `anim_1d.be` and `anim_1d_dsl.be` from their sources, so that a change needs no build. Only the kernels are compiled in.

## Tasmota

The directory `lib/libesp32/berry_anim_1d/` is the same in Tasmota (below, `TASMOTA` is the root of a Tasmota clone), except for `*.sh`, `tools/`, `*.png` and the generated `src/solidify/*.h`. It is developed here and copied; do not edit it there.

```
rsync -a --delete --exclude .DS_Store --exclude '*.sh' --exclude tools --exclude 'src/solidify/*.h' --exclude '*.png' \
  lib/libesp32/berry_anim_1d/ TASMOTA/lib/libesp32/berry_anim_1d/
```

Files of Tasmota changed for the library, outside of the directory:

| File | Change |
|---|---|
| `lib/libesp32/berry/default/be_modtab.c` | modules `anim_1d`, `anim_1d_dsl`, `anim_1d_webui`, class `anim_1d_ntv`, under the two options |
| `pio-tools/gen-berry-structures.py` | the directory is solidified, and scanned for constant objects |
| `pio-tools/compare-berry-solidify.py` | the directory is in the comparison of the two solidifiers |
| `tasmota/tasmota_xdrv_driver/xdrv_52_9_berry.ino` | includes `berry_anim_1d.h`, so that the library is linked |
| `tasmota/tasmota_xdrv_driver/xdrv_52_7_berry_embedded.ino` | imports `anim_1d_webui` at boot, when the firmware has WS2812, both options and the web server |
| `tasmota/my_user_config.h` | the two options, commented out, with their flash sizes |
| `tasmota/tasmota_xdrv_driver/xdrv_52_7_berry_embedded.ino`, `xdrv_52_9_berry.ino` | `be_anim_1d_boot_code`, run after `autoexec.be` under `USE_WS2812` and `USE_BERRY_ANIM_1D` |
| `lib/libesp32/berry_tasmota/src/be_light_lib.c`, `tasmota/tasmota_xdrv_driver/xdrv_52_3_berry_light.ino` | `light.scheme([n or "berry"])`, which returns `"berry"` for that scheme, for every firmware with Berry and a light (not under the options) |

- The options need `USE_BERRY` and `USE_WS2812`, on ESP32. They do not depend on `USE_BERRY_ANIMATION` (the earlier framework, still in Tasmota in `lib/libesp32/berry_animation`, left as it is).
- The engine and the transpiler are not loaded at boot, only the web page object.
- The Tasmota build solidifies `src/*.be` with `solidify_all_python.be`, a Python port of the solidifier.

What can be checked there without a firmware build, after a copy:

- Both solidifiers agree: `python3 pio-tools/compare-berry-solidify.py -m berry_anim_1d`, from the Tasmota root. A `DIFFER` on a long string line is the 768-byte limit above.
- The C files compile for ESP32: solidify, run `coc` to a temporary `generate` directory with the directories of `gen-berry-structures.py`, copy `lib/libesp32/berry/src` and `default` next to it (the sources include `../generate/...`, so a symbolic link does not work), then compile `src/be_anim_1d_ntv.c` and `src/be_anim_1d.c` with `~/.platformio/packages/toolchain-xtensa-esp-elf/bin/xtensa-esp32-elf-gcc -Os -mlongcalls -DTASMOTA -I src -I default -I generate`, with no option, one option and both. `xtensa-esp32-elf-size` gives the sizes above.
- The guards of `be_modtab.c`: preprocess it (`-E -DTASMOTA -DUSE_WS2812`) with no option, one and both, and look for `anim_1d`.
- Remove the `src/solidify/*.h` generated there by these checks.

## Web page for Tasmota

`src/anim_1d_webui.be` is the page **LED Anim-1D Editor** of the Tasmota web interface (Tools menu, `/anim_1d`). The owner asked for the simple page of the earlier framework to be put back: an editor, **Transpile & Run**, **Transpile Only**, **Stop Animation**, the generated Berry code, and a copy icon on both texts. He then asked for one more button, **Open LED Anim-1D Studio**. Keep it that simple.

- It is a Tasmota driver: `web_add_console_button()` adds the button, `web_add_handler()` the route. `import anim_1d_webui` creates the only instance; the firmware does it at boot.
- The handler starts with `webserver.check_privileged_access()`. Keep it first: the page runs code on the device.
- What goes to the page is escaped: the program with `webserver.html_escape()`, the messages with `textContent` in the page script.
- It keeps one string in RAM, the last program sent. The generated code is not kept.
- **Open LED Anim-1D Studio** opens the studio (`dist/ledstudio.html` of this repository, published somewhere) with `#device=<origin of the device page>`. The studio posts `{anim_1d:'run', berry, dsl}` to its opener; the page checks `e.source` (the window it opened) and `e.origin` (the studio), then posts `action=berry` to itself: the handler runs `code` as it is and keeps `dsl` for the editor. The result goes back as `{anim_1d:'result', msg, error}`. The owner chose this over a device address and password in the link, and chose to run the code at once. Keep both checks of the message.
- The address of the studio is `#define BERRY_ANIM_1D_STUDIO_URL` in `be_anim_1d_ntv.c`, read with the kernel `anim_1d_ntv.studio()` (through `global`, the file is solidified). `https://ota.tasmota.com/led/ledstudio.html` is where the owner publishes it (see Browser simulator). `anim_1d_webui.studio = "..."` replaces it for tests. `user_config_override.h` can define it; Tasmota's `my_user_config.h` does not list it. Whoever controls that address can run Berry code on a device whose page has the studio open.
- The page has a choice of strip (the configured `WS2812 - n`, from `gpio.pin_used`) and a number of LEDs for strips 2 and more. **Transpile & Run** and the studio's code (`action=berry`) run on it (`anim_1d.channel(ch, leds)`) and keep the code for the boot (`keep()`), **Stop Animation** removes it (`forget()`); the owner chose both. The page shows the kept file.
- The file name gives the strip, so that nothing is parsed (the owner's choice): `anim_1d.be` for WS2812-1 (`Pixels` LEDs), `anim_1d_ch<N>_<LEDS>.be` otherwise; `anim_1d.file()` makes it, `anim_1d.kept()` finds it (a name counts only if `file()` gives it back exactly). Tasmota keeps `Pixels` only for WS2812-1, hence the number of LEDs in the name.
- At boot, `be_anim_1d_boot_code` (`xdrv_52_7_berry_embedded.ino`) runs after `autoexec.be`, only when `autoexec.be` would (no boot loop, `SetOption153 0`; checked in `xdrv_52_9_berry.ino`). It lists `/` and imports the engine only if a name starts with `anim_1d` and ends with `.be`, then calls `anim_1d.boot()`: WS2812-1 only if `light.scheme()` is `"berry"`, another strip only if its GPIO is configured. `anim_1d.dir` (`"/"`) is changed by the tests.
- Viewing the page imports the engine (to show the kept file).
- It is not in the simulator bundle (`scripts/bundle-berry-modules.py` excludes it).
- To try the page in a browser without a device: a small HTTP server on 127.0.0.1 that, for each request, runs a Berry script calling `webserver.request("/anim_1d", args)` of the stand-in, and wraps the result in a page that defines `eb()` and the Tasmota color variables. Stop it afterwards.
- For the round trip with the studio, the same server also serves `dist/`: open the device page as `http://127.0.0.1:PORT/anim_1d`, set `ui.studio = "http://localhost:PORT/dist/ledstudio.html"` in the Berry script (two origins for the browser), and let the server refuse a POST whose `Referer` is not the device page, as Tasmota does.
- Planned by the owner as a second step, not started and not to start without him: move the transpiler and this page out of the firmware into a Tasmota Extension. The page is its own module for this reason.

## Browser simulator

- Serve `dist/` over HTTP on 127.0.0.1, for example `python3 -m http.server 8765 --bind 127.0.0.1 --directory dist`. `ledstudio.html?example=fire` and `index.html?example=fire` load an example by its file name.
- There are two pages. `ledstudio.html` is the LED Anim-1D Studio, for users who pick an animation and adjust it; `index.html` is the previous simulator, kept by the owner until he decides. Do not remove or replace `index.html` without him.
- The studio is published at `https://ota.tasmota.com/led/ledstudio.html` (`dist/ledstudio.html.gz`, served with `Content-Encoding: gzip`). The owner publishes it after every change of the studio.
- Both use `berry.js`, `berry-modules.js`, `virtual-fs.js`, `berry-vm.js`, `dsl-transpiler.js`, `animation-examples.js`, `apng.js` and `fflate.min.js`. Only the studio uses `studio.*` and `codemirror/`. `ledstudio.html` holds a copy of all the files it uses: run `bundle-studio.py` after a change of any of them, or the page stays as it was (the browser build runs it itself). Only `index.html` uses the other `.js` files of `dist/` and `assets/`: they can go when that page goes.
- The studio page: a strip on top with a thin timeline under it (**Open Timeline** shows the last 12 seconds on the whole page), then three columns: the animations, the sliders and strip settings, the program. The owner chose this layout and each of these points: the diffuser look is the default and a checkbox; the timeline of an animation is not in the list, it shows when the pointer rests on it; **Undo** brings back the program that a click in the list replaced. The owner had the Berry console removed: what Berry prints goes to the console of the browser.
- `ledstudio.html`: everything is in `studio.js` (loaded before `berry.js`) and `studio.css`. It must keep working opened from a disk (`file://`): script tags only, no `fetch`, no module, no worker. The engine sees only a virtual clock (`Studio.clock`), so pause, speed and offline rendering are exact. Sliders are built from the generated code (`static var P`, the values set in `init()`), their ranges from `# @param` comments; a slider writes the new value into the program text. A parameter set by a sequence gets no slider. There is one interpreter: the export and the live program take turns (`Studio.busy`). Settings and the program are kept in `localStorage` under `led-animation-studio`.
- `ledstudio.html` globals for tests: `Studio` (`select(id)`, `load(src)`, `src`, `berry`, `params`, `frame`, `editor`, the CodeMirror instance), besides `berryVM` and `dslTranspiler`. To check an export, replace `URL.createObjectURL` and `HTMLAnchorElement.prototype.click` in the page to catch the file instead of downloading it. `ledstudio.html#device=<origin>` opened by a device page shows **Send to**.
- To check that it opens from a disk without a person: `"/Applications/Google Chrome.app/Contents/MacOS/Google Chrome" --headless=new --user-data-dir=/tmp/x --virtual-time-budget=20000 --dump-dom "file://$PWD/dist/ledstudio.html?example=comet"`, then look for the name and the parameters in the output.
- `dist/codemirror/` is CodeMirror 5.65.21 from npm, minified, see its README.txt (editor and search). The two language modes are in `studio.js`.
- The examples are the 33 tutorials (chapters 1 to 8) and the 109 effects of `anim_examples/`. Only this DSL is listed. `animationExamples.getSections()` gives the list of the studio: **Featured** (the effects with `# @featured`, in rank order), one section per `# @category`, in the order of `SECTIONS` in the bundle script (**Classics** first: the owner asked for the simple effects of a cheap LED controller right after **Featured**), and **Learn step by step** last (the tutorials, one group per chapter). In a section the featured effects come first, then the others by name. `index.html` lists the same examples by category.
- The list of the studio, asked by the owner: sections with a triangle that opens and closes them (`<details>`), **Featured** first and alone open at the first visit, the tutorials last. A featured effect has two cards, one in **Featured** and one in its category. The open sections are kept in `localStorage`. A search looks in every section but **Featured**, opens those with a match and hides the others, without changing what is kept. `?example=` and the program of the last visit open the section of their card when it is closed (`Studio.reveal`).
- The previews of the list (and the timeline shown on roll-over) are not rendered in the page. `scripts/previews.py` renders the first 6 s of every example on 30 LEDs with `./berry` (under 1 s for 142), and `bundle-studio.py` puts them in `ledstudio.html` as `window.animationPreviews` (time differences, zlib, base64; about 290 KB, 230 KB more in the gzipped page). `Studio.loadThumbs` decodes them, so the list is filled before Berry starts (ready in 0.16 s in Chromium, 2.8 s when the page rendered them). A click in the list before Berry is ready is kept (`Studio.pending`). The same frames make the images of `render-previews.py`. Random effects show the sequence of `render.be` (seed 1), not the one of the live strip.
- While Berry starts, the stage has the class `loading` (the strip breathes) and `#boot`, under the strip, says `Loading…`; both end when the program starts.
- The browser caches `berry.js`. After a rebuild, use a port never used before and check that the page really loaded the new file.
- To check every example: for each entry of `animationExamples.getAll()`, `dslTranspiler.transpile(code)` gives `{success, berryCode}`; run it with `berryVM.execute`, call `berryVM.callGlobal('_fast_loop')` a few times, then read `anim_1d.errors` through a global.
- The kernels are compiled in `berry.js`: a change of the C file needs the browser build. A change of `anim_1d.be` or `anim_1d_dsl.be` needs only `bundle-berry-modules.py`.

## Berry pitfalls and defects met in this work

- A keyword cannot be used as a member name in code run by the simulator: `anim_1d.end` loaded natively and failed in the browser.
- f-strings: inside the braces, `==`, `!=` and `? :` are syntax errors, and so is a string written with the same quote as the f-string. A string with the other quote is accepted (`f"{cl.concat(',')}"`).
- A string literal cannot span several lines. `string.format` has no `%*s`.
- In strict mode, a global that the script did not declare must be read as `global.Name` (`global.Leds(60)`), a builtin name such as `range` or `real` cannot be redefined, and a local cannot be declared twice in the same scope.
- In a file loaded by `import`, what is declared at the top level is local to the file. In code run by `compile(src)()`, it is global.
- A native class such as `anim_1d_ntv` becomes a global at its first use by name; a global of the same name set before replaces it. The tests use this to run the engine on the Berry kernels.

Two defects of the Berry tools, reported to the owner and not fixed. Both are also in Tasmota's copy of Berry:

- Compiler, with `-g`: in a function that has more than 255 constants, a global whose name is first seen after the 255th constant is read as its own name (`led` gives the string `"led"`). It hits long test scripts, whose main function holds every label. Declare or use such globals near the top of the script (see the helpers at the top of `anim_1d_test.be`), and read `_argv` there too.
- Native solidifier: a string constant of a class longer than 768 bytes is cut (`be_solidifylib.c`, `logfmt("be_kv_str_long(%s)", id_buf)`). The Python solidifier does not cut it, so the two disagree.

## Open points

- On a device: the total RAM used is not measured (the flash size is, see Size and style). The 64-bit emulator measured about 4,200 allocated bytes for one 256-element Berry list; this justifies a conservative bound but is not an ESP32 RAM figure. One log of frame times exists (see Performance counters). Whether the garbage collector still runs as often after the allocation fixes is not known.
- Options proposed to the owner for the garbage collector, not implemented, waiting for his choice: add the bytes allocated in the period to the `A1D:` line; keep the fields of an animation allocated between two plays (RAM against garbage); remove the small allocations of a `wait` on a trigger.
- The 45 concatenations of one text and one value in the transpiler: f-strings would cost 0.5 KB.
- The Tasmota `Leds` class caches the strips of other GPIOs by number of LEDs (`global._lhw` in `leds.be`): two strips of the same length on two GPIOs would share one object. Not changed.
- The studio is published at `https://ota.tasmota.com/led/ledstudio.html`. The round trip with a device page was tried with the page code in the emulator, not on a device.
- `dist/ledstudio.html` is to replace `dist/index.html` when the owner says so. The root `README.md` presents both pages; `docs/Quick_Start.md` names `index.html` only.
- The studio does not have these features of `index.html`; the owner was told and has not asked for them: editing the Berry code, brightness above 100%, the frame rate readout, the choice of a pixel size.
- The studio was tried in Chromium only (over HTTP and from a disk), not in Safari or Firefox.
- The move of the transpiler and the web page to a Tasmota Extension (see Web page).
- `drift` is a single smooth random layer. The original `dinner_warm_glow` mixed two layers and rested at the ends; whether `drift` should do the same is undecided.
- `anim_examples/lava_lamp.anim` and `fire.anim` are earlier approximations of `dinner_warm_glow.anim` and `fire2012.anim`. Whether to keep them is undecided.
- Language gaps are listed in Appendix B of the reference.
