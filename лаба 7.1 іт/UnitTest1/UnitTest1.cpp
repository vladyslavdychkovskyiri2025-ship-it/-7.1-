#include "pch.h"
#include "CppUnitTest.h"
#include "../лаба 7.1 іт/лаба 7.1 іт.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest
{
    TEST_CLASS(UnitTest)
    {
    public:

        TEST_METHOD(TestMethod1)
        {
            srand(static_cast<unsigned int>(time(0)));

            int** r = new int* [7];
            for (int i = 0; i < 7; i++)
                r[i] = new int[5];

            Create(r, 7, 5, -6, 31);

            int calc = 0;
            int k = 0;

            for (int i = 0; i < 7; i++)
            {
                for (int j = 0; j < 5; j++)
                {
                    if (r[i][j] > 0 && !(i % 3 == 0 || j % 3 == 0))
                    {
                        calc += r[i][j];
                        k++;
                    }
                }
            }

            int func_calc = 0;
            int k_func = 0;

            Calc(r, 7, 5, func_calc, k_func);

            Assert::AreEqual(calc, func_calc);
            Assert::AreEqual(k, k_func);
        }
    };
}
