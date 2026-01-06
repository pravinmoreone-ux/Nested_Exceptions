#include <iostream>

void GenerateExceptions() {
    try {
        throw std::runtime_error{"Error One"};
    } catch (...) {
        try {
            std::throw_with_nested(
              std::runtime_error{"Error Two"});
        } catch (...) {
            std::throw_with_nested(
              std::runtime_error{"Error Three"});
        }
    }
}

void HandleExceptions(const std::exception& e) {
    std::cout << "\nHandling " << e.what();
    try {
        std::rethrow_if_nested(e);
    } catch (const std::exception& Nested) {
        HandleExceptions(Nested); // Recursion
    }
}

int main() {
    try {
        GenerateExceptions();
    } catch (std::exception& e) {
        HandleExceptions(e);
    }
}