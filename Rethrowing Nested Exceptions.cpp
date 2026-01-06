//
// Created by PravinMore on 06/01/2026.
//

#include <iostream>
#include "Auth.h"

int main() {
    try {
        Login("test@example.com", "secret");
    } catch (SecurityError& e) {
        std::cout << "Caught a SecurityError";

        try {
            std::rethrow_if_nested(e);
        } catch (AuthenticationError& e) {
            std::cout
              << "\nNested AuthenticationError: "
              << e.Email;
        }
    }
    std::cout << "\nProgram recovered";
}