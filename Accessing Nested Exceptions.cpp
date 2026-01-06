//
// Created by PravinMore on 06/01/2026.
//

//To check if our type is a std::nested_exception, we can dynamic_cast it in the usual way:

#include <iostream>
#include "Auth.h"

int main() {
    try {
        Login("test@example.com", "secret");
    } catch (SecurityError& e) {
        std::cout << "Caught a SecurityError";

        auto NestedException{
            dynamic_cast<std::nested_exception*>(&e)};
        if (NestedException) {
            std::cout <<
              "\nThere's a nested exception in here";
        }
    }
    std::cout << "\nProgram recovered";
}