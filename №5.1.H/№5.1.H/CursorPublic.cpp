#include "CursorPublic.h"
#include <iostream>
#include <sstream>
#include <stdexcept>

CursorPublic::CursorPublic() : LongLong(), y(), type(0), size(1), visible(true) {}

CursorPublic::CursorPublic(LongLong x_val, LongLong y_val, int t, int s)
    : LongLong(x_val), y(y_val), type(t), visible(true) {
    setSize(s);
}

CursorPublic::CursorPublic(std::string s) : LongLong(), y() {
    std::stringstream ss(s);
    long h1, h2;
    unsigned long l1, l2;
    int t, sz;

    // String format: "h1 l1 h2 l2 type size"
    if (!(ss >> h1 >> l1 >> h2 >> l2 >> t >> sz)) {
        throw std::invalid_argument("Incorrect string format for Cursor. Expected: 'h1 l1 h2 l2 type size'");
    }

    this->setHigh(h1);
    this->setLow(l1);
    y.setHigh(h2);
    y.setLow(l2);
    type = t;
    setSize(sz);
    visible = true;
}

void CursorPublic::setSize(int s) {
    if (s < 1 || s > 15) throw std::out_of_range("Cursor size must be between 1 and 15");
    size = s;
}

CursorPublic::operator std::string() const {
    std::stringstream ss;
    ss << "Cursor(X: " << LongLong::operator std::string()
        << ", Y: " << (std::string)y
        << ", Type: " << (type == 0 ? "Horizontal" : "Vertical")
        << ", Size: " << size
        << ", Visible: " << (visible ? "Yes" : "No") << ")";
    return ss.str();
}

std::ostream& operator<<(std::ostream& out, const CursorPublic& c) {
    out << (std::string)c;
    return out;
}