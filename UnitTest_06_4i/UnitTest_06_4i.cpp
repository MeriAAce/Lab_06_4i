#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_06_4i/Functions.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest064
{
    TEST_CLASS(UnitTest064)
    {
    public:

        // Перевірка підрахунку елементів, більших за C
        TEST_METHOD(TestCountGreaterThanC)
        {
            double a[] = { 3.5, -2.0, 0.0, -4.5, 7.0, -1.5 };

            int result = countGreaterThanC(a, 6, 2.0);

            Assert::AreEqual(2, result);
        }

        // Перевірка добутку елементів після максимального за модулем
        TEST_METHOD(TestProductAfterMaxAbs)
        {
            double a[] = { 3.5, -2.0, 0.0, -4.5, 7.0, -1.5 };

            double result = productAfterMaxAbs(a, 6);

            Assert::AreEqual(-1.5, result, 0.0001);
        }

        // Перевірка випадку, коли максимальний за модулем елемент останній
        TEST_METHOD(TestProductWhenMaxAbsLast)
        {
            double a[] = { 1.0, -2.0, 5.0 };

            double result = productAfterMaxAbs(a, 3);

            Assert::AreEqual(1.0, result, 0.0001);
        }

        // Перевірка переставлення елементів
        TEST_METHOD(TestRearrangeArray)
        {
            double a[] = { 3.5, -2.0, 0.0, -4.5, 7.0, -1.5 };

            double expected[] = { -2.0, -4.5, -1.5, 3.5, 0.0, 7.0 };

            rearrangeArray(a, 6);

            for (int i = 0; i < 6; i++)
            {
                Assert::AreEqual(expected[i], a[i], 0.0001);
            }
        }

        // Перевірка масиву без від'ємних елементів
        TEST_METHOD(TestRearrangeWithoutNegative)
        {
            double a[] = { 3.0, 0.0, 5.0, 2.0 };

            double expected[] = { 3.0, 0.0, 5.0, 2.0 };

            rearrangeArray(a, 4);

            for (int i = 0; i < 4; i++)
            {
                Assert::AreEqual(expected[i], a[i], 0.0001);
            }
        }
    };
}