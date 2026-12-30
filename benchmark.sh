#!/bin/bash

if ! command -v hyperfine >/dev/null 2>&1
then
    sudo apt install hyperfine -y
fi

hyperfine --prepare "cargo build --release" --warmup 5 -n "Magic Square of Squares" -r 50 "cargo run --release"