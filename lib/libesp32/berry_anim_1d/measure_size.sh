#!/bin/bash
# Solidify the transpiler, the engine and the web page (src/solidify/*.h, what the firmware is built from)
# and count their bytecode instructions (4 bytes each) and constants.
# Optional argument: another solidified header to compare with.
cd "$(dirname "$0")" || exit 1
../../../berry -s -g solidify_all.be > /dev/null || exit 1
count() {
  echo "$1: $(grep -cE '^ +0x[0-9A-F]{8},' "$2") instructions, $(grep -cE '/\* K[0-9]+ +\*/ +be_' "$2") constants"
}
count "anim_1d_dsl (transpiler)" src/solidify/solidified_anim_1d_dsl.h
count "anim_1d (engine)" src/solidify/solidified_anim_1d.h
count "anim_1d_webui (web page)" src/solidify/solidified_anim_1d_webui.h
grep -h "ktab too big" src/solidify/*.h
# the solidifier writes a constant with a 768 bytes buffer: a longer line was cut, and does not compile
awk 'length($0) > 760 { print FILENAME ": string constant too long for the solidifier, line " FNR }' src/solidify/*.h
[ -n "$1" ] && count "$1" "$1"
exit 0
