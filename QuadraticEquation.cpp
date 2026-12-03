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

    double diskriminante = b * b - 4 * a * c;

    if (diskriminante > 0) {
        double x1 = (-b + std::sqrt(diskriminante)) / (2 * a);
        double x2 = (-b - std::sqrt(diskriminante)) / (2 * a);
        std::cout << "  Два дійсних корені: x1 = " << x1 << ", x2 = " << x2 << "\n";
    } else if (diskriminante == 0) {
        double x = -b / (2 * a);
        std::cout << "  Один дійсний корінь: x = " << x << "\n";
    } else {
        double realPart = -b / (2 * a);
        double imagPart = std::sqrt(-diskriminante) / std::abs(2 * a);

        std::cout << "x1 = " << realPart << "+" << imagPart << "i\n";
        std::cout << "x2 = " << realPart << "-" << imagPart << "i\n";
    }
}