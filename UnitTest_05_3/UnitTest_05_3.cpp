#include "pch.h"
#include "CppUnitTest.h"
#include "D:\Алгоритмізація\lab_05_3\lab_05_3\lab_05_3.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest
{
    TEST_CLASS(UnitTest)
    {
    public:

        TEST_METHOD(TestZFunctionAccuracy)
        {
            double x = 0.5;

            double S = 0;
            double a = 1.0;
            for (int j = 0; j <= 7; j++)
            {
                if (j > 0)
                    a *= (-1) * x / (2 * j);
                S += a;
            }

            double expected = exp(x) * S;
            double actual = z(x);

            Assert::AreEqual(expected, actual, 1e-10);
        }

        TEST_METHOD(TestZFunctionForLargeX)
        {
            double x = 2.0;

            double expected = (1 - sin(x)) / (exp(x) + pow(cos(x), 2));
            double actual = z(x);

            Assert::AreEqual(expected, actual, 1e-10);
        }

        TEST_METHOD(TestZFunctionForNegativeX)
        {
            double x = -0.8;

            double S = 0;
            double a = 1.0;
            for (int j = 0; j <= 7; j++)
            {
                if (j > 0)
                    a *= (-1) * x / (2 * j);
                S += a;
            }

            double expected = exp(x) * S;
            double actual = z(x);

            Assert::AreEqual(expected, actual, 1e-10);
        }
    };
}
