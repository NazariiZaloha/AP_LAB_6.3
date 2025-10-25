#include "pch.h"
#include "CppUnitTest.h"
using namespace Microsoft::VisualStudio::CppUnitTestFramework;


void SortDescending(int a[], int size)
{
    for (int i = 0; i < size - 1; i++)
    {
        for (int j = 0; j < size - i - 1; j++)
        {
            if (a[j] < a[j + 1])
            {
                int temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
}

namespace SortArrayTest
{
    TEST_CLASS(SortArrayTest)
    {
    public:
        TEST_METHOD(TestSortDescending)
        {
            // Вхідні дані
            int a[10] = { 5, 2, 8, 1, 9, -1, -13, 22, 35, -8 };
            int expected[10] = { 35, 22, 9, 8, 5, 2, 1, -1, -8, -13 };

            // Виклик функції
            SortDescending(a, 10);

            // Перевірка результату
            for (int i = 0; i < 10; i++)
            {
                Assert::AreEqual(expected[i], a[i]);
            }
        }
    };
}
