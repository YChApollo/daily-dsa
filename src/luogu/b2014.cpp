#include "b2014.hpp"
#include <bits/stdc++.h>

namespace luogu::b2014 {
void Solution::run() {
    double radius, delimiter, perimeter, area;
    std::cin >> radius;

    delimiter = 2 * radius;
    perimeter = delimiter * PI;
    area = radius * radius * PI;

    std::print("{:.4f} {:.4f} {:.4f}", delimiter, perimeter, area);
}
} // namespace luogu::b2014