#pragma once

#include <iostream>
#include <print>

namespace luogu::b2014 {
const double PI = 3.14159; // NOLINT(modernize-use-std-numbers)

inline void solve() {
    double radius = 0;
    double diameter = 0;
    double perimeter = 0;
    double area = 0;
    std::cin >> radius;

    diameter = 2 * radius;
    perimeter = diameter * PI;
    area = radius * radius * PI;

    std::print("{:.4f} {:.4f} {:.4f}", diameter, perimeter, area);
}
} // namespace luogu::b2014