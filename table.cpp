#include <iostream>
#include <limits>

int main() {
    int number;
    int limit;

    std::cout << "=== Multiplication Table Generator ===\n";

    std::cout << "Enter the number: ";
    if (!(std::cin >> number)) {
        std::cout << "Invalid input. Please enter a whole number.\n";
        return 1;
    }

    std::cout << "Enter how many multiples to display: ";
    if (!(std::cin >> limit) || limit <= 0) {
        std::cout << "Please enter a positive whole number for the limit.\n";
        return 1;
    }

    std::cout << "\nMultiplication table of " << number << "\n";
    std::cout << "------------------------------\n";

    for (int i = 1; i <= limit; ++i) {
        std::cout << number << " x " << i << " = " << number * i << '\n';
    }

    return 0;
}
