#!/bin/bash

# a) Read user input into a variable
read -p "Enter your name: " name
echo "a) Your name is: $name"

echo "----------------------"

# b) Print statement and input on the same line
read -p "Enter your city: " city
echo "b) Your City is: $city"

echo "----------------------"

# c) Take silent input using read command
read -s -p "Enter your password: " password
echo
echo "c) Password captured successfully"
echo "Password is: $password"