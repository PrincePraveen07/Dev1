#include <iostream>

int main() {
    double num1, num2;

    // Get input from the user
    std::cout << "Enter first number: ";
    std::cin >> num1;

    std::cout << "Enter second number: ";
    std::cin >> num2;

    // Perform calculations
    double sum = num1 + num2;
    double difference = num1 - num2;

    // Display the results
    std::cout << "\n--- Results ---" << std::endl;
    std::cout << num1 << " + " << num2 << " = " << sum << std::endl;
    std::cout << num1 << " - " << num2 << " = " << difference << std::endl;

    return 0;
}
