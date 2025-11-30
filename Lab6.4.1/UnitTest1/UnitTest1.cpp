#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab6.4.1/Source.cpp" // підключаємо функції з ітераційного варіанту
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace IterationTests
{
    TEST_CLASS(ArrayIterationTests)
    {
    public:

        TEST_METHOD(TestFindMin)
        {
            double arr[5] = { 3.0, 0.0, -2.5, 7.0, 0.0 };
            double minVal = FindMin(arr, 5);
            Assert::AreEqual(-2.5, minVal, 1e-6);
        }

        TEST_METHOD(TestSumBetweenPositives)
        {
            double arr[6] = { -1.0, 2.0, 5.0, -3.0, 4.0, -2.0 };
            double sum = SumBetweenPositives(arr, 6);
            // перший додатній = 2.0, останній додатній = 4.0, між ними 5.0 та -3.0 ? сума = 2.0
            Assert::AreEqual(2.0, sum, 1e-6);
        }

        TEST_METHOD(TestMoveZerosToFront)
        {
            double arr[6] = { 1.0, 0.0, 2.0, 0.0, 3.0, 4.0 };
            double expected[6] = { 0.0, 0.0, 1.0, 2.0, 3.0, 4.0 };
            MoveZerosToFront(arr, 6); // ітераційна функція

            for (int i = 0; i < 6; i++)
                Assert::AreEqual(expected[i], arr[i], 1e-6);
        }
    };
}
