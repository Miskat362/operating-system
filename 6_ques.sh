#!/bin/bash

# Read three numbers from the user
read -p "Enter first number: " num1
read -p "Enter second number: " num2
read -p "Enter third number: " num3

# Compare numbers to find the lowest
if [ $num1 -le $num2 ] && [ $num1 -le $num3 ]; then
    echo "The lowest number is: $num1"
elif [ $num2 -le $num1 ] && [ $num2 -le $num3 ]; then
    echo "The lowest number is: $num2"
else
    echo "The lowest number is: $num3"
fi