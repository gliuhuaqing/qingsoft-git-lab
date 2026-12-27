#!/usr/bin/env bash
set -eu
build=$(mktemp -d)
trap 'rm -f "$build/volume.o" "$build/test.exe"; rmdir "$build"' EXIT
"${CC:-gcc}" -std=c17 -Wall -Wextra -Werror -c volume.c -o "$build/volume.o"
"${CXX:-g++}" -std=c++17 -Wall -Wextra -Werror -I. test.cpp "$build/volume.o" -o "$build/test.exe"
"$build/test.exe"
