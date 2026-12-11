#!/bin/bash

numOfparams=$#
dir=$1
string=$2

nuberOfparams() {
    if [ "$numOfparams" -ne 2 ]; then
        echo "Illegal number of parameters"
        exit 1
    fi
}

ifDirExist() {
    if [ ! -d "$dir" ]; then
        echo "$dir is not a directory"
        exit 1
    fi
}

nuberOfparams
ifDirExist

numOfLines=$(grep -r -F -h -- "$string" "$dir" | wc -l)
numOfFiles=$(find "$dir" -type f | wc -l)

echo "The number of files are $numOfFiles and the number of matching lines are $numOfLines"


