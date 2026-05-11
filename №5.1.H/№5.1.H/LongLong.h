#pragma once
#include <string>
#include <iostream>

class LongLong {
    long high;
    unsigned long low;
public:
    LongLong();
    LongLong(long h, unsigned long l);
    LongLong(const LongLong& other);
    LongLong(std::string s); // Ініціалізація рядком

    long getHigh() const { return high; }
    unsigned long getLow() const { return low; }
    void setHigh(long h) { high = h; }
    void setLow(unsigned long l) { low = l; }

    LongLong& operator=(const LongLong& other);
    operator std::string() const;

    // Арифметичні операції (як дружні функції)
    friend LongLong operator+(const LongLong& a, const LongLong& b);
    friend LongLong operator-(const LongLong& a, const LongLong& b);

    // Порівняння
    friend bool operator==(const LongLong& a, const LongLong& b);
    friend bool operator>(const LongLong& a, const LongLong& b);

    // Інкременти/декременти
    LongLong& operator++();
    LongLong operator++(int);
    LongLong& operator--();
    LongLong operator--(int);

    friend std::ostream& operator<<(std::ostream& out, const LongLong& a);
    friend std::istream& operator>>(std::istream& in, LongLong& a);
};
