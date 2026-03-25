//
// Created by lesle on 3/24/2026.
//

#include "Rational.h"


int Rational::gcd(int a, int b) {
    if (a < 0) a = -a;
    if (b < 0) b = -b;

    while (b != 0) {
        int temp {a % b};
        a = b;
        b = temp;
    }
    return (a == 0 ? 1 : a);
}

void Rational::normalize() {
    int g {gcd(m_numerator, m_denominator)};
    m_numerator /= g;
    m_denominator /= g;


    if (m_denominator < 0) {
        m_numerator = -m_numerator;
        m_denominator = -m_denominator;
    }
}

Rational::Rational(int numerator, int denominator)
    : m_numerator{numerator}, m_denominator{denominator} {
    normalize();
}


int Rational::getNumerator() const { return m_numerator; }
int Rational::getDenominator() const { return m_denominator; }

void Rational::setNumerator(int numerator) {
    m_numerator = numerator;
    normalize();
}

void Rational::setDenominator(int denominator) {
    m_denominator = denominator;
    normalize();
}

Rational Rational::operator+(const Rational& rhs) const {
    int num {m_numerator * rhs.m_denominator +
             rhs.m_numerator * m_denominator};
    int den {m_denominator * rhs.m_denominator};
    return Rational{num, den};
}


Rational Rational::operator*(const Rational& rhs) const {
    int num {m_numerator * rhs.m_numerator};
    int den {m_denominator * rhs.m_denominator};
    return Rational{num, den};
}


bool Rational::operator<(const Rational& rhs) const {
    return m_numerator * rhs.m_denominator <
           rhs.m_numerator * m_denominator;
}

Rational& Rational::operator+=(const Rational& rhs) {
    m_numerator = m_numerator * rhs.m_denominator +
                  rhs.m_numerator * m_denominator;
    m_denominator = m_denominator * rhs.m_denominator;
    normalize();
    return *this;
}


Rational operator+(int lhs, const Rational& rhs) {
    int num {lhs * rhs.m_denominator + rhs.m_numerator};
    int den {rhs.m_denominator};
    return Rational{num, den};
}

std::ostream& operator<<(std::ostream& lhs, const Rational& rhs) {
    if (rhs.m_denominator == 1) {
        lhs << rhs.m_numerator;
    } else {
        lhs << rhs.m_numerator << "/" << rhs.m_denominator;
    }
    return lhs;
}
