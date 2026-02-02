#!/bin/bash

# Read two numbers from the user
read -p "Enter first number: " num1
read -p "Enter second number: " num2

echo "----------------------"

# a) Addition
sum=$((num1 + num2))
echo "a) Addition: $num1 + $num2 = $sum"

# b) Subtraction
sub=$((num1 - num2))
echo "b) Subtraction: $num1 - $num2 = $sub"

# c) Multiplication
mul=$((num1 * num2))
echo "c) Multiplication: $num1 * $num2 = $mul"

# d) Division
div=$((num1 / num2))
echo "d) Division: $num1 / $num2 = $div"

# e) Modulus
mod=$((num1 % num2))
echo "e) Modulus: $num1 % $num2 = $mod"

# f) Increment operator
((num1++))
echo "f) Increment: num1 after increment = $num1"

# g) Decrement operator
((num2--))
echo "g) Decrement: num2 after decrement = $num2"