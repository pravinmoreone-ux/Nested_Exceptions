//
// Created by PravinMore on 06/01/2026.
//

// Auth.h
#pragma once
#include <string>

class AuthenticationError
  : public std::exception {
public:
    AuthenticationError(
      std::string Email, std::string Password)
        : Email(Email), Password(Password) {}

    const char* what() const noexcept override {
        return "A user failed to log in";
    };

    std::string Email;
    std::string Password;
};

class SecurityError : public std::exception {};

void Auth(
  std::string Email, std::string Password) {
    throw AuthenticationError{Email, Password};
}

void Login(
  std::string Email, std::string Password) {
    try {
        Auth(Email, Password);
    } catch (AuthenticationError& e) {
        std::throw_with_nested(SecurityError{});
    }
}


/*
*#include <iostream>
#include "Auth.h"

int main() {
try {
Login("test@example.com", "secret");
} catch (SecurityError& e) {
std::cout << "Caught a SecurityError";
}
std::cout << "\nProgram recovered";
}
*/