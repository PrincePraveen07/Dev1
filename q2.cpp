#include <iostream>

int main() {
    double num1, num2;

    // Get input from the user
    std::cout << "Enter first number: ";
    std::cin >> num1;

    std::cout << "Enter second number: ";
    std::cin >> num2;

    // Perform calculations
    double product = num1 * num2;

    // Display the results
    std::cout << "\n--- Results ---" << std::endl;
    std::cout << num1 << " * " << num2 << " = " << product << std::endl;

    // Safety check for division by zero
    if (num2 != 0) {
        double quotient = num1 / num2;
        std::cout << num1 << " / " << num2 << " = " << quotient << std::endl;
    } else {
        std::cout << num1 << " / " << num2 << " = Error (Cannot divide by zero!)" << std::endl;
    }

    return 0;
}
