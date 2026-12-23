#include "../src/formulas.hpp"
#include <iostream>

int failures = 0;

void check(const char* name, double actual, double expected) {
    if (!std::isfinite(actual) || std::abs(actual - expected) > 1e-9) {
        std::cerr << name << ": expected " << expected << ", got " << actual << '\n';
        ++failures;
    }
}

void expect_error(const char* name, auto operation) {
    try {
        operation();
        std::cerr << name << ": expected a domain error\n";
        ++failures;
    } catch (const std::domain_error&) {}
}

int main() {
    check("circle", math::circle_area(2), 4 * math::pi);
    check("circumference", math::circumference(3), 6 * math::pi);
    check("triangle", math::triangle_area(3, 5), 7.5);
    check("hypotenuse", math::hypotenuse(3, 4), 5);
    check("sphere", math::sphere_volume(3), 36 * math::pi);
    check("distance", math::distance(-1, 1, 2, 5), 5);
    check("slope", math::slope(1, 2, 3, -2), -2);
    check("linear equation", math::linear_root(2, -5), 2.5);
    check("sequence", math::arithmetic_sum(1, 2, 4), 16);
    check("sine", math::sine_degrees(30), 0.5);
    expect_error("negative radius", [] { math::circle_area(-1); });
    expect_error("vertical line", [] { math::slope(1, 2, 1, 4); });
    expect_error("no solution", [] { math::linear_root(0, 1); });
    expect_error("infinite solutions", [] { math::linear_root(0, 0); });
    expect_error("fractional terms", [] { math::arithmetic_sum(1, 2, 2.5); });
    return failures != 0;
}
