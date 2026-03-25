#include <iostream>
#include "Rational.h"

int main() {
    Rational r1{2, 3};
    Rational r2{5, 4};
    Rational r3{10, 1};

    std::cout << r1 << std::endl;
    std::cout << r2 << std::endl;
    std::cout << r3 << std::endl;

    std::cout << (r1 + r2) << std::endl;
    std::cout << (r1 * r2) << std::endl;
    std::cout << (5 + r3) << std::endl;

    r1 += Rational{1, 3};
    std::cout << r1 << std::endl;

    std::cout << (r1 < r2 ? "yes" : "no") << std::endl;

    return 0;
}

