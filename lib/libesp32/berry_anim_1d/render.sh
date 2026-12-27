#!/bin/bash
# Render a DSL program to a PNG timeline (each row is one frame, time goes down).
#   render.sh IN.anim OUT.png [leds=60] [seconds=20] [fps=25]
if [ $# -lt 2 ]; then echo "usage: $0 IN.anim OUT.png [leds] [seconds] [fps]"; exit 1; fi
IN=$(cd "$(dirname "$1")" && pwd)/$(basename "$1")
OUT=$(cd "$(dirname "$2")" && pwd)/$(basename "$2")
cd "$(dirname "$0")/../../.." || exit 1
TMP=$(mktemp -t anim_1d_dsl_frames)
./berry -s -g lib/libesp32/berry_anim_1d/tools/render.be "$IN" "$TMP" "${3:-60}" "${4:-20}" "${5:-25}" \
  && python3 lib/libesp32/berry_anim_1d/tools/timeline_png.py "$TMP" "$OUT"
RC=$?
rm -f "$TMP"
exit $RC
