#!/bin/bash

if [ "$#" -ne 2 ]; then
    echo "Provide 2 arguments!"
    exit 1
fi

#Variables
writefile="$1"
writestr="$2"

dir=$(dirname "$writefile")

mkdir -p "$dir"

if ! echo "$writestr" > "$writefile"; then
    echo "Error: Could not create file $writefile"
    exit 1
fi

exit 0

