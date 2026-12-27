# Run a DSL program without a browser and write every frame to a text file.
#
#   ./berry -s -g lib/libesp32/berry_anim_1d/tools/render.be IN.anim OUT.txt [leds] [seconds] [fps] [ref]
#
# OUT.txt: first line "leds frames fps", then one line per frame: RRGGBB of each LED in hex.
# Use render.sh to get a PNG.
var src_file = _argv[1], out_file = _argv[2]
var leds = size(_argv) > 3 ? int(_argv[3]) : 60
var seconds = size(_argv) > 4 ? int(_argv[4]) : 20
var fps = size(_argv) > 5 ? int(_argv[5]) : 25
var use_ref = size(_argv) > 6 && _argv[6] == "ref"    # use the Berry kernels (anim_1d_ref)

import sys
sys.path().push("lib/libesp32/berry_anim_1d/src")
import global
import tasmota
if use_ref
  sys.path().push("lib/libesp32/berry_anim_1d/src/tests")
  import anim_1d_ref
  global.anim_1d_ntv = anim_1d_ref                # before the first `import anim_1d`
end
import anim_1d_dsl
import anim_1d

var f = open(src_file)
var src = f.read()
f.close()

var strip = global.Leds(leds)
anim_1d.use_strip(strip)
anim_1d.seed(1)                # same rendering at every run
anim_1d.tick_ms = 0
tasmota.set_millis(1)
compile(anim_1d_dsl.transpile(src))()

var frames = seconds * fps
var out = open(out_file, "w")
out.write(f"{leds} {frames} {fps}\n")
for i : 0 .. frames - 1
  var t = 1 + i * 1000 / fps
  tasmota.set_millis(t)
  anim_1d.tick(t)
  out.write(strip.pixels_buffer().tohex() + "\n")
end
out.close()
if anim_1d.errors  raise "runtime_error", f"{anim_1d.errors} errors while rendering {src_file}"  end
