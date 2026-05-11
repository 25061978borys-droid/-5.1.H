#include "CursorPrivate.h"
#include <sstream>
#include <stdexcept>

CursorPrivate::CursorPrivate() : LongLong(0, 0), y(0, 0), type(0), size(1), visible(true) {}

CursorPrivate::CursorPrivate(long h1, unsigned long l1, long h2, unsigned long l2, int t, int s)
    : LongLong(h1, l1), y(h2, l2), type(t), visible(true) {
    setSize(s);
}

CursorPrivate::CursorPrivate(std::string s) : LongLong(0, 0), y(0, 0) {
    std::stringstream ss(s);
    long h1, h2;
    unsigned long l1, l2;
    int t, sz;
    if (ss >> h1 >> l1 >> h2 >> l2 >> t >> sz) {
        this->setHigh(h1);
        this->setLow(l1);
        y.setHigh(h2);
        y.setLow(l2);
        type = t;
        setSize(sz);
    }
    else {
        throw std::invalid_argument("Error in string format");
    }
}

void CursorPrivate::setSize(int s) {
    if (s < 1 || s > 15) throw std::out_of_range("Invalid cursor size");
    size = s;
}

CursorPrivate::operator std::string() const {
    std::stringstream ss;
    // Оскільки успадкування закрите, LongLong::operator std::string() 
    // викликаємо через явне приведення всередині методів класу
    ss << "PrivateCursor(x_high: " << this->getHigh() << ", size: " << size << ")";
    return ss.str();
}

std::ostream& operator<<(std::ostream& out, const CursorPrivate& c) {
    out << (std::string)c;
    return out;
}
