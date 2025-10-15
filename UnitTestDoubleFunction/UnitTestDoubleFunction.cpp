#include "pch.h"
#include "CppUnitTest.h"
#include "../main.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestDoubleFunction
{
	TEST_CLASS(UnitTestDoubleFunction)
	{
	public:

		TEST_METHOD(TestMethod1)
		{
			int n = 0;
			double eps = 0.0001;
			double x = 0.5;
			double s = 0;

			s = S(n, x, s, eps);
			double expected = log((1 + x) / (1 - x));

			Assert::AreEqual(expected, s, eps);
		}
		TEST_METHOD(TestMethod2)
		{
			int n = 0;
			double s = 0;
			double eps = 0.00001;
			double x = 0.1;

			s = S(n, x, s, eps);
			double expected = log((1 + x) / (1 - x));

			Assert::AreEqual(expected, s, eps);
		}
	};
}
