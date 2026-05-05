#!/bin/zsh

set -e

if [ -f build/CMakeCache.txt ]; then
    if ! grep -q "$(pwd)" build/CMakeCache.txt; then
        rm -rf build
    fi
fi

cmake -S . -B build
cmake --build build
./build/EnvTestCpp
