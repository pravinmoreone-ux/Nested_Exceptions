//
// Created by PravinMore on 06/01/2026.
//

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