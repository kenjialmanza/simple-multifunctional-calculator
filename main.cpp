#include <iostream>

int main() {
    double firstNumber;
    double secondNumber;
    double result;
    char operation;

    std::cout << "=== Smart Calculator ===\n\n";

    std::cout << "Enter the first number: ";
    std::cin >> firstNumber;

    std::cout << "Enter an operator (+, -, *, /): ";
    std::cin >> operation;

    std::cout << "Enter the second number: ";
    std::cin >> secondNumber;

    // The logic checks which operator was typed
    if (operation == '+') {
        result = firstNumber + secondNumber;
        std::cout << "\nResult: " << firstNumber << " + " << secondNumber << " = " << result << "\n";
    } 
    else if (operation == '-') {
        result = firstNumber - secondNumber;
        std::cout << "\nResult: " << firstNumber << " - " << secondNumber << " = " << result << "\n";
    } 
    else if (operation == '*') {
        result = firstNumber * secondNumber; // Clean multiplication using *
        std::cout << "\nResult: " << firstNumber << " * " << secondNumber << " = " << result << "\n";
    } 
    else if (operation == '/') {
            else if (operation == '/') {
        // Check if the second number is zero
        if (secondNumber == 0) {
            std::cout << "\nError: You cannot divide a number by zero!\n";
        } 
        else {
            // This only runs if the second number is NOT zero
            result = firstNumber / secondNumber;
            std::cout << "\nResult: " << firstNumber << " / " << secondNumber << " = " << result << "\n";
        }
    }
    else {
        // This runs if the user types something weird like 'X' or 'hello'
        std::cout << "\nError: Invalid operator entered!\n";
    }

    return 0;
}
