#!/usr/bin/env bash

# Compile the most recently modified .c file
# to the default output name (a.out) and run it
#
# In case you wanna pass args to the executable
# you must specify a .c source file name and the
# args after it.
#
# usage: ./run.sh <filename> [args...]

CC=gcc
CFLAGS=(-Wall -Wextra -pedantic)
filename=$1

if [[ -z $filename ]]; then
    read -ra c_files <<<"$(ls -t ./*.c)"
    filename=${c_files[0]}
    echo >&2 "$filename"
    echo >&2
fi

if ${CC} "${CFLAGS[@]}" "$filename" -ggdb; then
    shift 1
    ./a.out "$@"
    printf >&2 '\nExit Code: %d\n' "$?"
else
    echo >&2 "Error compiling $filename"
fi
