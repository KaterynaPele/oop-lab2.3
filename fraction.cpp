//fraction.cpp
#include "Fraction.h"
#include <sstream>
#include <limits>

using namespace std;

bool Fraction::isValidFraction(unsigned short value) {
    return value < 100;
}

Fraction::Fraction() {
    integerPart = 0;
    fractionalPart = 0;
}

Fraction::Fraction(long int intPart, unsigned short fracPart) {
    Init(intPart, fracPart);
}

Fraction::Fraction(const Fraction& other) {
    integerPart = other.integerPart;
    fractionalPart = other.fractionalPart;
}

long Fraction::getIntegerPart() const { return integerPart; }
unsigned short Fraction::getFractionalPart() const { return fractionalPart; }

void Fraction::setIntegerPart(long value) {
    integerPart = value;
}

void Fraction::setFractionalPart(unsigned short value) {
    if (isValidFraction(value))
        fractionalPart = value;
    else
        fractionalPart = 0;
}

void Fraction::Init(long int intPart, unsigned short fracPart) {
    setIntegerPart(intPart);
    setFractionalPart(fracPart);
}

void Fraction::Read() {
    long int i;
    unsigned short f;

    cout << "Integer part: ";
    cin >> i;

    cout << "Fractional part (0-99): ";
    cin >> f;

    Init(i, f);
}

void Fraction::Display() const {
    cout << integerPart << "."
        << (fractionalPart < 10 ? "0" : "")
        << fractionalPart;
}

string Fraction::toString() const {
    stringstream ss;
    ss << integerPart << "."
        << (fractionalPart < 10 ? "0" : "")
        << fractionalPart;
    return ss.str();
}

Fraction::operator string() const {
    return toString();
}

Fraction Fraction::operator-(const Fraction& other) const {

    int a = integerPart * 100 + fractionalPart;
    int b = other.integerPart * 100 + other.fractionalPart;

    int r = a - b;

    int i = r / 100;
    int f = abs(r % 100);

    return Fraction(i, f);
}

// інкремент
Fraction& Fraction::operator++() {
    fractionalPart++;
    if (fractionalPart >= 100) {
        fractionalPart = 0;
        integerPart++;
    }
    return *this;
}

Fraction Fraction::operator++(int) {
    Fraction temp(*this);
    ++(*this);
    return temp;
}

// декремент
Fraction& Fraction::operator--() {
    if (fractionalPart == 0) {
        fractionalPart = 99;
        integerPart--;
    }
    else
        fractionalPart--;

    return *this;
}

Fraction Fraction::operator--(int) {
    Fraction temp(*this);
    --(*this);
    return temp;
}

// порівняння
bool Fraction::operator==(const Fraction& other) const {
    return integerPart == other.integerPart &&
        fractionalPart == other.fractionalPart;
}

bool Fraction::operator!=(const Fraction& other) const {
    return !(*this == other);
}

bool Fraction::operator<(const Fraction& other) const {
    return integerPart * 100 + fractionalPart <
        other.integerPart * 100 + other.fractionalPart;
}

bool Fraction::operator<=(const Fraction& other) const {
    return (*this < other) || (*this == other);
}

bool Fraction::operator>(const Fraction& other) const {
    return !(*this <= other);
}

bool Fraction::operator>=(const Fraction& other) const {
    return !(*this < other);
}

// вивід
ostream& operator<<(ostream& out, const Fraction& f) {
    out << f.integerPart << "."
        << (f.fractionalPart < 10 ? "0" : "")
        << f.fractionalPart;
    return out;
}

// ввід
istream& operator>>(istream& in, Fraction& f) {

    long i;
    unsigned short fr;
    char dot;

    cout << "Enter fraction (format: X.XX): ";

    in >> i >> dot >> fr;

    if (dot != '.')
        cout << "Wrong format!" << endl;

    f.Init(i, fr);

    return in;
}