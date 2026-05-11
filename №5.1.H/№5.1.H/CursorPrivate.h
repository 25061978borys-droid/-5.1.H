#pragma once
#include "LongLong.h"

class CursorPrivate : private LongLong { // Закрите успадкування
    LongLong y;
    int type;
    int size;
    bool visible;

public:
    // Відкриваємо потрібні методи базового класу LongLong
    using LongLong::getHigh;
    using LongLong::getLow;
    // Оператори інкременту x також треба відкрити явно
    using LongLong::operator++;
    using LongLong::operator--;

    CursorPrivate();
    CursorPrivate(long h1, unsigned long l1, long h2, unsigned long l2, int t, int s);
    CursorPrivate(std::string s);

    void setSize(int s);
    void hide() { visible = false; }
    void restore() { visible = true; }

    operator std::string() const;
    friend std::ostream& operator<<(std::ostream& out, const CursorPrivate& c);
};
