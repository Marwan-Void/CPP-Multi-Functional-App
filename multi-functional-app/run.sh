#!/usr/bin/env bash
set -e

g++ -std=c++17 -Iheader-files app.cpp header-files/func.cpp header-files/maths.cpp header-files/string-funcs.cpp header-files/arrays.cpp header-files/other.cpp -o app
./app