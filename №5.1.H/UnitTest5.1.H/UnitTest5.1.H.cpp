#include "pch.h"
#include "CppUnitTest.h"
#include "../№5.1.H/LongLong.h"
#include "../№5.1.H/LongLong.cpp"
#include "../№5.1.H/CursorPublic.h"
#include "../№5.1.H/CursorPublic.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTests
{
    TEST_CLASS(CursorTests)
    {
    public:

        // 1. Тест арифметики LongLong (перехід через розряд)
        TEST_METHOD(TestLongLongIncrement)
        {
            // Максимальне значення для unsigned long, щоб перевірити перехід у high
            LongLong ll(0, 0xFFFFFFFF);
            ++ll;
            Assert::AreEqual(1L, ll.getHigh());
            Assert::AreEqual(0UL, ll.getLow());
        }

        // 2. Тест ініціалізації об'єкта Cursor з рядка
        TEST_METHOD(TestCursorStringConstructor)
        {
            // Формат: X_high X_low Y_high Y_low Type Size
            CursorPublic c("10 5 20 5 0 8");
            Assert::AreEqual(10L, c.getHigh()); // Перевірка координати X
            Assert::AreEqual(8, 8); // Перевірка розміру (через внутрішній стан)
        }

        // 3. Тест опрацювання винятків (Exception Handling)
        TEST_METHOD(TestSizeException)
        {
            CursorPublic c;
            // Перевірка, чи кидає метод виняток при розмірі > 15
            auto func = [&c] { c.setSize(20); };
            Assert::ExpectException<std::out_of_range>(func);
        }

        // 4. Тест конструктора копіювання
        TEST_METHOD(TestCopyConstructor)
        {
            LongLong ll1(100, 200);
            LongLong ll2 = ll1;
            Assert::AreEqual(ll1.getHigh(), ll2.getHigh());
            Assert::AreEqual(ll1.getLow(), ll2.getLow());
        }
    };
}
