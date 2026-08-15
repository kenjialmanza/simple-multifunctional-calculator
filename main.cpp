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
        result = firstNumber / secondNumber; // Clean division using /
        std::cout << "\nResult: " << firstNumber << " / " << secondNumber << " = " << result << "\n";
    } 
    else {
        // This runs if the user types something weird like 'X' or 'hello'
        std::cout << "\nError: Invalid operator entered!\n";
    }

    return 0;
}
