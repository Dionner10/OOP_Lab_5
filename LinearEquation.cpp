#include "LinearEquation.h"
#include <iostream>

LinearEquation::LinearEquation(double a, double b) : a(a), b(b) {}

void LinearEquation::findRoots() const {
    std::cout << "Лінійне рівняння: " << a << "x + (" << b << ") = 0\n";
    if (a == 0) {
        if (b == 0) {
            std::cout << "  Безліч розв'язків (x — будь-яке число).\n";
        } else {
            std::cout << "  Коренів немає.\n";
        }
    } else {
        double x = -b / a;
        std::cout << "  Корінь: x = " << x << "\n";
    }
}