#!/bin/bash
# just build the UF2 for lazy people
mkdir -p build
cd build
cmake -DCMAKE_BUILD_TYPE=Debug ..
make
# uf2 will get flashed to your pico if you put picotool in this directory
# make sure to copy udev rules from the offical rpi tools repo
../picotool load ReallyTinyTetris.uf2 -f || true
../picotool reboot || true
