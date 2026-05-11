#include "LongLong.h"
#include <iostream>
#include <sstream>
#include <stdexcept>

// Constructors
LongLong::LongLong() : high(0), low(0) {}
LongLong::LongLong(long h, unsigned long l) : high(h), low(l) {}
LongLong::LongLong(const LongLong& other) : high(other.high), low(other.low) {}

LongLong::LongLong(std::string s) {
    std::stringstream ss(s);
    if (!(ss >> high >> low)) {
        throw std::invalid_argument("Invalid string format for LongLong. Expected: 'high low'");
    }
}

// Assignment and conversion
LongLong& LongLong::operator=(const LongLong& other) {
    if (this != &other) {
        high = other.high;
        low = other.low;
    }
    return *this;
}

LongLong::operator std::string() const {
    std::stringstream ss;
    ss << high << " " << low;
    return ss.str();
}

// I/O Operations
std::ostream& operator<<(std::ostream& out, const LongLong& a) {
    out << (std::string)a;
    return out;
}

std::istream& operator>>(std::istream& in, LongLong& a) {
    long h;
    unsigned long l;
    std::cout << "Enter high: "; in >> h;
    std::cout << "Enter low: "; in >> l;
    a.setHigh(h);
    a.setLow(l);
    return in;
}

// Increment/Decrement
LongLong& LongLong::operator++() {
    low++;
    if (low == 0) high++;
    return *this;
}

LongLong LongLong::operator++(int) {
    LongLong temp(*this);
    ++(*this);
    return temp;
}