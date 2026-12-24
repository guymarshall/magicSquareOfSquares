#!/bin/bash

if ! command -v hyperfine >/dev/null 2>&1
then
    sudo apt install hyperfine -y
fi

./build.sh
hyperfine --warmup 5 -n "Magic Square of Squares" -r 50 'target/main'
rm -rf target