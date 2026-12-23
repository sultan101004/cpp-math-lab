#include "formulas.hpp"
#include <iomanip>
#include <iostream>
#include <sstream>
#include <string>

double read_number(const std::string& label) {
    std::cout << label << " = ";
    std::string line;
    if (!std::getline(std::cin, line)) throw std::ios_base::failure("Input closed");
    std::istringstream input(line);
    double value;
    char extra;
    if (!(input >> value) || (input >> extra) || !std::isfinite(value))
        throw std::domain_error("Enter one finite number per line.");
    return value;
}

double calculate(int choice) {
    switch (choice) {
        case 1: return math::circle_area(read_number("radius"));
        case 2: return math::circumference(read_number("radius"));
        case 3: {
            double base = read_number("base");
            return math::triangle_area(base, read_number("height"));
        }
        case 4: {
            double a = read_number("leg a");
            return math::hypotenuse(a, read_number("leg b"));
        }
        case 5: return math::sphere_volume(read_number("radius"));
        case 6:
        case 7: {
            double x1 = read_number("x1");
            double y1 = read_number("y1");
            double x2 = read_number("x2");
            double y2 = read_number("y2");
            return choice == 6 ? math::distance(x1, y1, x2, y2) : math::slope(x1, y1, x2, y2);
        }
        case 8: {
            double a = read_number("a");
            return math::linear_root(a, read_number("b"));
        }
        case 9: {
            double first = read_number("first term a");
            double step = read_number("common difference d");
            return math::arithmetic_sum(first, step, read_number("number of terms n"));
        }
        case 10: return math::sine_degrees(read_number("degrees"));
        default: throw std::domain_error("Unknown formula.");
    }
}

int main() {
    std::cout << std::setprecision(12);
    while (true) {
        std::cout << R"(
C++ Math Lab
 1  Circle area          pi * r^2
 2  Circumference        2 * pi * r
 3  Triangle area        base * height / 2
 4  Hypotenuse           sqrt(a^2 + b^2)
 5  Sphere volume        4 * pi * r^3 / 3
 6  Distance             sqrt((x2-x1)^2 + (y2-y1)^2)
 7  Slope                (y2-y1) / (x2-x1)
 8  Solve ax + b = 0     x = -b / a
 9  Arithmetic sum       n * (2a + (n-1)d) / 2
10  Sine in degrees      sin(degrees * pi / 180)
 0  Quit

)";
        try {
            double choice = read_number("Choice");
            if (choice == 0) break;
            if (choice < 1 || choice > 10 || std::floor(choice) != choice)
                throw std::domain_error("Choose a number from 0 to 10.");
            double result = calculate(static_cast<int>(choice));
            if (!std::isfinite(result)) throw std::domain_error("Result outside numeric range.");
            std::cout << "Result = " << result << '\n';
        } catch (const std::domain_error& error) {
            std::cout << error.what() << '\n';
        } catch (const std::ios_base::failure&) {
            break;
        }
    }
}
