# Transpile DSL programs to readable Berry files.
#
#   ./berry -s -g lib/libesp32/berry_anim_1d/tools/transpile.be OUT_DIR IN.anim [IN.anim ...]
#
# Each IN.anim gives OUT_DIR/IN.be: a line naming the input, then what the transpiler returns
# (the program as comments, then the indented code).
var args = _argv.copy()

import sys
sys.path().push("lib/libesp32/berry_anim_1d/src")
import string
import anim_1d_dsl

var out_dir = args[1]
for k : 2 .. size(args) - 1
  var path = args[k]
  var name = string.split(path, "/")[-1]
  var f = open(path)
  var src = f.read()
  f.close()
  var code = anim_1d_dsl.transpile(src)
  compile(code)                                 # the result must be valid Berry
  var text = f"# Generated from {name} by the Animation DSL transpiler (anim_1d_dsl) - do not edit\n#\n# Source:\n" + code + "\n"
  var target = out_dir + "/" + string.split(name, ".")[0] + ".be"
  f = open(target, "w")
  f.write(text)
  f.close()
  print(target)
end
