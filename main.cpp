#include <iostream>
#include "Equation.h"
#include "LinearEquation.h"
#include "QuadraticEquation.h"
#include <windows.h>

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    LinearEquation lin(2, -4);
    QuadraticEquation quad(1, -3, 2);

    Equation* eq = nullptr;

    eq = &lin;
    eq->findRoots();

    std::cout << "--------------------\n";

    eq = &quad;
    eq->findRoots();

    return 0;
}