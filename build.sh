#!/bin/bash

mkdir -p target
gcc -o target/main main.c -Wall -Wextra -Wconversion -Wdouble-promotion -O3