#pragma once
#include "LongLong.h"

class CursorPublic : public LongLong { // Відкрите успадкування
    LongLong y;
    int type; // 0 - горизонтальний, 1 - вертикальний
    int size; // 1..15
    bool visible;

public:
    CursorPublic();
    CursorPublic(LongLong x_val, LongLong y_val, int t, int s);
    CursorPublic(std::string s);

    void setSize(int s);
    void hide() { visible = false; }
    void restore() { visible = true; }

    operator std::string() const;
    friend std::ostream& operator<<(std::ostream& out, const CursorPublic& c);
};

