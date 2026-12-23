#pragma once

#include <cmath>
#include <numbers>
#include <stdexcept>

namespace math {
using std::numbers::pi;

inline double length(double x) {
    if (x < 0) throw std::domain_error("Lengths cannot be negative.");
    return x;
}

inline double circle_area(double r) {
    length(r);
    return pi * r * r;
}

inline double circumference(double r) {
    return 2 * pi * length(r);
}

inline double triangle_area(double base, double height) {
    return 0.5 * length(base) * length(height);
}

inline double hypotenuse(double a, double b) {
    return std::hypot(length(a), length(b));
}

inline double sphere_volume(double r) {
    length(r);
    return (4.0 / 3.0) * pi * r * r * r;
}

inline double distance(double x1, double y1, double x2, double y2) {
    return std::hypot(x2 - x1, y2 - y1);
}

inline double slope(double x1, double y1, double x2, double y2) {
    if (x1 == x2) throw std::domain_error("Slope is undefined for equal x coordinates.");
    return (y2 - y1) / (x2 - x1);
}

inline double linear_root(double a, double b) {
    if (a == 0) throw std::domain_error(b == 0 ? "All real numbers solve this." : "No solution.");
    return -b / a;
}

inline double arithmetic_sum(double first, double difference, double count) {
    if (count < 1 || std::floor(count) != count)
        throw std::domain_error("Enter a positive whole number of terms.");
    return count / 2 * (2 * first + (count - 1) * difference);
}

inline double sine_degrees(double angle) {
    return std::sin(angle * (pi / 180));
}
} // namespace math
