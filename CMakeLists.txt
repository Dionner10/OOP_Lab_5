cmake_minimum_required(VERSION 4.3)
project(OOP_Lab_5)

set(CMAKE_CXX_STANDARD 20)

add_executable(OOP_Lab_5 main.cpp
        Equation.h
        LinearEquation.cpp
        LinearEquation.h
        QuadraticEquation.cpp
        QuadraticEquation.h)
