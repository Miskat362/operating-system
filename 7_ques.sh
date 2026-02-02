#!/bin/bash

# Read the file name/path from the user
read -p "Enter the file name or path: " filename

# Check if file exists
if [ -e "$filename" ]; then
    echo "File '$filename' exists."
else
    echo "File '$filename' does not exist."
fi