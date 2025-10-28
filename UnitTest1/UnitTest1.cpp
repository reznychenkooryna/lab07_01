#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_07_01/Lab_07_01.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
        TEST_METHOD(TestMethod1)
        {
            const int rowCount = 3;
            const int colCount = 3;
            int** a = new int* [rowCount];
            for (int i = 0; i < rowCount; i++)
                a[i] = new int[colCount];

            int testData[3][3] = {
                { -5, 3, -2 },
                { 0, 6, 7 },
                { 8, -9, 1 }
            };

            for (int i = 0; i < rowCount; i++)
                for (int j = 0; j < colCount; j++)
                    a[i][j] = testData[i][j];

            int S = 0;
            int k = 0;

            Calc(a, rowCount, colCount, S, k);

            Assert::AreEqual(25, S);
            Assert::AreEqual(6, k);

            int expected[3][3] = {
                { -5, 0, -2 },
                { 0, 0, 0 },
                { 0, -9, 0 }
            };

            for (int i = 0; i < rowCount; i++)
                for (int j = 0; j < colCount; j++)
                    Assert::AreEqual(expected[i][j], a[i][j]);

            for (int i = 0; i < rowCount; i++)
                delete[] a[i];
            delete[] a;
        }

	};
}
