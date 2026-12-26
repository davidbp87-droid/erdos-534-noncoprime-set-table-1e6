#!/bin/sh
set -e
cd "$(dirname "$0")"
gcc -O2 -o solver solver.c
nice -n 10 ./solver 1000000 > table.csv
python3 generate.py
python3 verify.py
