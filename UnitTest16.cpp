#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab 7.3 it/Lab 7.3 it.cpp"
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest2
{
    TEST_CLASS(UnitTest2)
    {
    public:

        TEST_METHOD(TestPart2_SumNegRows)
        {
            const int n = 3;
            int** a = new int* [n];
            for (int i = 0; i < n; i++)
                a[i] = new int[n];

            a[0][0] = -1; a[0][1] = 2;  a[0][2] = 3;
            a[1][0] = 4; a[1][1] = 5;  a[1][2] = 6;
            a[2][0] = -2; a[2][1] = -1; a[2][2] = 3;

            int result = Part2_SumNegRows(a, n);

            Assert::AreEqual(4, result);

            for (int i = 0; i < n; i++)
                delete[] a[i];
            delete[] a;
        }
    };
}