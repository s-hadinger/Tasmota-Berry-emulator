#!/bin/bash
# Run all the tests of the Animation DSL: transpiler, runtime, and C kernels against the Berry ones
exec "$(dirname "$0")/lib/libesp32/berry_anim_1d/run_tests.sh"
