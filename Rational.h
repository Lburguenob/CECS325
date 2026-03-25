//
// Created by lesle on 3/24/2026.
//

#ifndef HOMEWORK_5_RATIONAL_H
#define HOMEWORK_5_RATIONAL_H
#include <ostream>

class Rational {
    int m_numerator{0};
    int m_denominator{1};

    static int gcd(int a, int b);
    void normalize();

public:
    Rational() = default;
    Rational(int numerator, int denominator);

    Rational(const Rational& other) = default;

    void setNumerator(int numerator);
    void setDenominator(int denominator);

    int getNumerator() const;
    int getDenominator() const;

    Rational operator+(const Rational& rhs) const;
    Rational operator*(const Rational& rhs) const;
    bool operator<(const Rational& rhs) const;

    Rational& operator+=(const Rational& rhs);

    friend Rational operator+(int lhs, const Rational& rhs);
    friend std::ostream& operator<<(std::ostream& lhs, const Rational& rhs);






};


#endif //HOMEWORK_5_RATIONAL_H