#!/bin/bash
# Test what the firmware runs: the transpiler, the engine and the web page solidified in C, instead of
# their Berry sources. Solidified code cannot read the globals that the sources create,
# so a test that passes with the sources can still fail in the firmware.
#
# This solidifies src/*.be, builds an interpreter that has the result as native modules
# `anim_1d_dsl` and `anim_1d` (in a temporary copy of berry-lang, about one minute), and runs the
# transpiler tests, the runtime tests and the web page tests with it. Run from any directory.
cd "$(dirname "$0")/../../.." || exit 1
D=lib/libesp32/berry_anim_1d
(cd $D && ../../../berry -s -g solidify_all.be > /dev/null) || exit 1

TMP=$(mktemp -d -t anim_1d_solidified)
trap 'rm -rf "$TMP"' EXIT
mkdir "$TMP/berry-lang"
cp -R berry-lang/src berry-lang/default berry-lang/re1.5 berry-lang/tools berry-lang/Makefile "$TMP/berry-lang/"
find "$TMP/berry-lang" \( -name '*.o' -o -name '*.d' \) -delete
ln -s "$PWD/lib" "$TMP/lib"
B="$TMP/berry-solidified"
if ! make -C "$TMP/berry-lang" ANIM_SOLID=1 TARGET="$B" > "$TMP/make.log" 2>&1; then
  grep -v "^\[Compile\]" "$TMP/make.log" | tail -30
  exit 1
fi

# Without the path of the sources, these imports work only if the modules are native.
# A native module is found before a source file, so the tests below use them too.
$B -s -g -e 'import anim_1d_dsl import tasmota import anim_1d import anim_1d_webui' || exit 1
echo "solidified transpiler and engine:"
$B -s -g $D/src/tests/anim_1d_dsl_test.be $D/src/tests/full_program.anim $D/docs/*.md || exit 1
$B -s -g $D/src/tests/anim_1d_test.be || exit 1
$B -s -g $D/src/tests/anim_1d_webui_test.be || exit 1
$B -s -g $D/src/tests/anim_1d_alloc_test.be $D/anim_examples/*.anim $D/anim_tutorials/*.anim $D/src/tests/full_program.anim
