#include "QuadraticEquation.h"
#include "LinearEquation.h"
#include <iostream>
#include <cmath>

QuadraticEquation::QuadraticEquation(double a, double b, double c)
    : a(a), b(b), c(c) {}

void QuadraticEquation::findRoots() const {
    std::cout << "Квадратне рівняння: " << a << "x^2 + (" << b << ")x + (" << c << ") = 0\n";

    if (a == 0) {
        LinearEquation linear(b, c);
        linear.findRoots();
        return;
    }

    double d = b * b - 4 * a * c;

    if (d > 0) {
        double x1 = (-b + std::sqrt(d)) / (2 * a);
        double x2 = (-b - std::sqrt(d)) / (2 * a);
        std::cout << "  Два дійсних корені: x1 = " << x1 << ", x2 = " << x2 << "\n";
    } else if (d == 0) {
        double x = -b / (2 * a);
        std::cout << "  Один дійсний корінь: x = " << x << "\n";
    } else {
        std::cout << "  Дійсних коренів немає (D < 0).\n";
    }
}