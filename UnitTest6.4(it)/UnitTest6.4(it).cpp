#include "pch.h"
#include "CppUnitTest.h"
#include "../laba 6.4(it)/laba 6.4(it).cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest64it
{
	TEST_CLASS(UnitTest64it)
	{
	public:
		
		TEST_METHOD(TestIndexMin)
		{
			double a[] = { 3.0, -2.5, 0.0, -4.1, 1.2 };
			int n = 5;
			int actual = IndexMin(a, n);
			int expected = 3; // мінімальний елемент -4.1 має індекс 3
			Assert::AreEqual(expected, actual);
		}

		TEST_METHOD(TestSumBetweenNegatives)
		{
			double a[] = { 2.0, -3.0, 4.0, 5.0, -1.0, 7.0 };
			int n = 6;
			double actual = SumBetweenNegatives(a, n);
			double expected = 9.0; // сума між -3.0 і -1.0 = 4.0 + 5.0 = 9.0
			Assert::AreEqual(expected, actual, 1e-6);
		}
	};
}
