#include <iostream>

int main() {
    // 1. Create variables to hold the two inputs and the final answer
    double firstNumber;
    double secondNumber;
    double result;

    std::cout << "=== Simple Addition Calculator ===\n\n";

    // 2. Get the first number from the user
    std::cout << "Enter the first number: ";
    std::cin >> firstNumber;

    // 3. Get the second number from the user
    std::cout << "Enter the second number: ";
    std::cin >> secondNumber;

    // 4. Perform the addition math and store it in 'result'
    result = firstNumber + secondNumber;

    // 5. Display the final equation and answer
    std::cout << "\nResult: " << firstNumber << " + " << secondNumber << " = " << result << "\n";

    return 0;
}
