//fraction.h
#ifndef FRACTION_H
#define FRACTION_H

#include <string>
#include <iostream>

class Fraction {
private:
    long integerPart;
    unsigned short fractionalPart;

    bool isValidFraction(unsigned short value);

public:
    // конструктори
    Fraction();
    Fraction(long int integerPart, unsigned short fractionalPart);
    Fraction(const Fraction& other); // копіювання

    // оператор присвоєння
    Fraction& operator=(const Fraction& other);

    // доступ
    long getIntegerPart() const;
    unsigned short getFractionalPart() const;
    void setIntegerPart(long value);
    void setFractionalPart(unsigned short value);

    // основні методи
    void Init(long int intPart, unsigned short fracPart);
    void Read();
    void Display() const;
    std::string toString() const;

    // арифметика
    Fraction operator-(const Fraction& other) const;

    // інкремент
    Fraction& operator++();
    Fraction operator++(int);

    // декремент
    Fraction& operator--();
    Fraction operator--(int);

    // приведення типу
    operator std::string() const;

    // порівняння
    bool operator==(const Fraction& other) const;
    bool operator!=(const Fraction& other) const;
    bool operator<(const Fraction& other) const;
    bool operator<=(const Fraction& other) const;
    bool operator>(const Fraction& other) const;
    bool operator>=(const Fraction& other) const;

    // друзі
    friend std::ostream& operator<<(std::ostream& out, const Fraction& f);
    friend std::istream& operator>>(std::istream& in, Fraction& f);
};

#endif