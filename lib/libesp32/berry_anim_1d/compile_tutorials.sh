#!/bin/bash
# Transpile every program of anim_tutorials/ to anim_tutorials/compiled/*.be, from any directory
cd "$(dirname "$0")/../../.." || exit 1
D=lib/libesp32/berry_anim_1d
mkdir -p $D/anim_tutorials/compiled
rm -f $D/anim_tutorials/compiled/*.be
./berry -s -g $D/tools/transpile.be $D/anim_tutorials/compiled $D/anim_tutorials/*.anim
