#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab6.4.2/Source.cpp" // функції рекурсивного варіанту
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace RecursiveTests
{
    TEST_CLASS(ArrayRecursiveTests)
    {
    public:

        TEST_METHOD(TestFindMinRecursive)
        {
            double arr[5] = { 3.0, 0.0, -2.5, 7.0, 0.0 };
            double minVal = FindMin(arr, 5);
            Assert::AreEqual(-2.5, minVal, 1e-6);
        }

        TEST_METHOD(TestSumBetweenPositivesRecursive)
        {
            double arr[6] = { -1.0, 2.0, 5.0, -3.0, 4.0, -2.0 };
            double sum = SumBetweenPositives(arr, 6);
            Assert::AreEqual(2.0, sum, 1e-6);
        }

        TEST_METHOD(TestMoveZerosToFrontRecursive)
        {
            double arr[6] = { 1.0, 0.0, 2.0, 0.0, 3.0, 4.0 };
            double temp[6];
            MoveZerosToFront(arr, temp, 6); // рекурсивна функція
            for (int i = 0; i < 6; i++) arr[i] = temp[i];

            double expected[6] = { 0.0, 0.0, 1.0, 2.0, 3.0, 4.0 };
            for (int i = 0; i < 6; i++)
                Assert::AreEqual(expected[i], arr[i], 1e-6);
        }
    };
}
