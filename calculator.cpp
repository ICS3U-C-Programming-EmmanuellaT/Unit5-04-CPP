// Copyright (c) 2026 Emmanuella Taiwo All rights reserved
// Created by: Emmanuella Taiwo
// Date: 10th December,2026
// This program gets a calculating operator from the user and
// two numbers and prints the result of the calculation
// and catches any errors that may occur

#include <iostream>
#include <string>
#include <cmath>

float calculate(std::string signChar, float firstNumber, float secondNumber) {
    float result;
    if (signChar == "+") {
        result = firstNumber + secondNumber;
    } else if (signChar == "-") {
        result = firstNumber - secondNumber;
    } else if (signChar == "*") {
        result = firstNumber * secondNumber;
    } else if (signChar == "/") {
        result = firstNumber / secondNumber;
    } else if (signChar == "%") {
        result = static_cast<float>(fmod(firstNumber, secondNumber));
    } else if (signChar == "**") {
        result = pow(firstNumber, secondNumber);
    } else {
        throw std::invalid_argument("invalid operator");
    }
    return result;
}

int main() {
    // declare variables
    std::string signChar;
    float firstNumber;
    float secondNumber;
    float result;

    // get the operator and the numbers from the user
    try {
        std::cout << "Enter the operator (+, -, *, /, %, **): ";
        std::cin >> signChar;
        std::cout << "Enter the first number: ";
        std::cin >> firstNumber;
    std::cout << "Enter the Second number: ";
    std::cin >> secondNumber;
    result = calculate(signChar, firstNumber, secondNumber);
    std::cout << firstNumber << " " << signChar << " "
     << secondNumber << " = " << result << std::endl;
  throw std::invalid_argument("one or more invalid inputs");
    } catch (std::exception &e) {
        std::cout << "Error: " << e.what() << std::endl;
    }
return 0;
}
