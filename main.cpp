#include <iostream>

int main() {
    double firstNumber;
    double secondNumber;
    double result;
    char operation; // Holds the symbol: +, -, *, or /

    // Variable to control whether the loop keeps running
    char userChoice = 'y';

    // Changed name to "Infinite Smart Calculator"
    std:: cout << "=== Infinite Smart Calculator ===\n\n";

// The loop keeps repeating as long as the userChoice is 'y'
while (userChoice == 'y' || userChoice == 'Y') {
    
        std::cout << "\n-----------------------------------\n";
        // 1. Get the first number
        std::cout << "Enter the first number: ";
        std::cin>> firstNumber;

        // 2. Get the mathematical operation
        std::cout << "Enter an operator (+, -, *, /): ";
        std::cin >> operation;

        // 3. Get the second number
        std::cout << "Enter the second number: ";
        std::cin >> secondNumber;

        // 4. Use IF statements to make a desicion (this is the Math Logic)
        if (operation == '+') {
            result = firstNumber + secondNumber;
            std::cout<< "\nResult: " << firstNumber << " + " << secondNumber << " = " << result << "\n";
        }
        else if (operation == '-') {
            result = firstNumber - secondNumber;
            std::cout << "\nResult: " << firstNumber << " - " << secondNumber << " = " << result << "\n";
        }
        else if (operation == '*') {
            result = firstNumber * secondNumber;
            std::cout << "\nResult: " << firstNumber << " * " << secondNumber << " = " << result << "\n";
        }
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

        // --- The Exit Option ---
        std::cout << "Would you like to calculate another number? (y/n): ";
        std::cin >> userChoice;
    }

    // This runs ONLY after the loop finishes (user typed 'n')
    std::cout << "\nThankyou for using the calculator. Bye!\n";    
    return 0;
}
