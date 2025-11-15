#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_09.1/var.h"
#include "../Lab_09.1/dod.h"
#include "../Lab_09.1/sum.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest91
{
	TEST_CLASS(UnitTest91)
	{
	public:

		TEST_METHOD(TestBasicSum)
		{
			nsVar::x = 2.0;
			nsVar::eps = 1e-6;
			nsVar::n = 0;
			nsVar::s = 0;
			nsVar::a = 0;

			nsSum::sum();

			Assert::IsTrue(nsVar::n > 0);
			Assert::IsTrue(nsVar::s > 0);
		}

		TEST_METHOD(TestDodCalculation)
		{
			nsVar::x = 3.0;
			nsVar::a = 1.0 / 3.0;
			nsVar::n = 1;

			nsDod::dod();

			Assert::IsTrue(nsVar::a < (1.0 / 3.0));
		}

		TEST_METHOD(TestVariablesExist)
		{
			nsVar::x = 5.0;
			nsVar::eps = 0.001;

			Assert::AreEqual(5.0, nsVar::x);
			Assert::AreEqual(0.001, nsVar::eps);
		}
	};
}