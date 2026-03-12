#!/bin/bash

echo "Building NovaC compiler..."

mkdir -p build
cd build

cmake ..
make -j4

cd ..

echo "Done."