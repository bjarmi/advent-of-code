#!/bin/bash
# Build and run a C++ day. Usage: ./run.sh <year> <day> [input-file]
set -e
if [ $# -lt 2 ]; then
    echo "Usage: $0 <year> <day> [input-file]"
    exit 1
fi
cmake -S . -B build >/dev/null
cmake --build build --target "day-$2-$1"
"./build/projects/$1/day-$2/day-$2-$1" "${@:3}"
