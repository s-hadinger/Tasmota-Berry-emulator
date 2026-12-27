#!/bin/bash
# Run the Animation DSL tests, from any directory:
# the transpiler, the runtime with the native kernels then with the Berry kernels,
# the comparison of the native kernels with the Berry ones, the web page,
# the hints of the simulator (other colors for a palette),
# and the check that a running program does not allocate memory
cd "$(dirname "$0")/../../.." || exit 1
D=lib/libesp32/berry_anim_1d
./berry -s -g $D/src/tests/anim_1d_dsl_test.be $D/src/tests/full_program.anim $D/docs/*.md || exit 1
./berry -s -g $D/src/tests/anim_1d_test.be || exit 1
./berry -s -g $D/src/tests/anim_1d_test.be ref || exit 1
./berry -s -g $D/src/tests/anim_1d_ntv_test.be || exit 1
./berry -s -g $D/src/tests/anim_1d_webui_test.be || exit 1
./berry -s -g $D/src/tests/anim_1d_hints_test.be $D/anim_examples/*.anim $D/anim_tutorials/*.anim || exit 1
./berry -s -g $D/src/tests/anim_1d_alloc_test.be $D/anim_examples/*.anim $D/anim_tutorials/*.anim $D/src/tests/full_program.anim
