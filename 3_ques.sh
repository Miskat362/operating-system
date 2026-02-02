#!/bin/bash

# Read two numbers from the user
read -p "Enter first number: " num1
read -p "Enter second number: " num2

echo "----------------------"

# a) Equal to (==)
if [ $num1 -eq $num2 ]; then
    echo "a) $num1 == $num2 : True"
else
    echo "a) $num1 == $num2 : False"
fi

# b) Not equal (!=)
if [ $num1 -ne $num2 ]; then
    echo "b) $num1 != $num2 : True"
else
    echo "b) $num1 != $num2 : False"
fi

# c) Greater than (>)
if [ $num1 -gt $num2 ]; then
    echo "c) $num1 > $num2 : True"
else
    echo "c) $num1 > $num2 : False"
fi

# d) Less than (<)
if [ $num1 -lt $num2 ]; then
    echo "d) $num1 < $num2 : True"
else
    echo "d) $num1 < $num2 : False"
fi

# e) Greater than or equal to (>=)
if [ $num1 -ge $num2 ]; then
    echo "e) $num1 >= $num2 : True"
else
    echo "e) $num1 >= $num2 : False"
fi

# f) Less than or equal to (<=)
if [ $num1 -le $num2 ]; then
    echo "f) $num1 <= $num2 : True"
else
    echo "f) $num1 <= $num2 : False"
fi