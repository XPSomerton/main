#include <iostream>

int main() {
    int num1, num2;
    char operation;

    // Prompt for first number
    std::cout << "Enter first integer: ";
    std::cin >> num1;

    // Prompt for operator
    std::cout << "Enter an operator (+, -, *, /): ";
    std::cin >> operation;

    // Prompt for second number
    std::cout << "Enter second integer: ";
    std::cin >> num2;
    int result;
    if (operation == ('+')) {
        result = num1 + num2;
    }
    if (operation == ('*')) {
        result = num1 * num2;
    }
    if (operation == ('/')) {
        if (num2 == 0) {
            std::cout << "ERROR";
            return 0;
        }
        result = num1 / num2;
    }
    if (operation == ('-')) {
        result = num1 - num2;
    }
    std::cout << result << std::endl;


    // Perform calculation and display result
    // (Students will implement the logic here using if/else if/switch statements)

    return 0;
}