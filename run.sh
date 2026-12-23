#!/usr/bin/env bash
set -eu
cd "$(dirname "$0")"
cmake -S . -B build
cmake --build build --parallel
ctest --test-dir build --output-on-failure
exec ./build/math_lab
