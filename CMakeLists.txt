cmake_minimum_required(VERSION 4.0)
project(Nested_Exceptions)

set(CMAKE_CXX_STANDARD 20)

add_executable(Nested_Exceptions main.cpp
        " Creating Nested Exceptions.cpp"
        "Accessing Nested Exceptions.cpp"
        "Rethrowing Nested Exceptions.cpp"
        "Handling Nested Exceptions Recursively.cpp"
        "Nested Recursive exception.cpp")
