#!/bin/bash

# Read a number from the user
read -p "Enter a number: " num

# Check if the number is even or odd
if [ $((num % 2)) -eq 0 ]; then
    echo "$num is an Even number."
else
    echo "$num is an Odd number."
fi