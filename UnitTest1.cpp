#include "pch.h"
#include "CppUnitTest.h"
#include "../fraction.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		TEST_METHOD(TestSubtraction)
		{
			Fraction a(5, 50);
			Fraction b(3, 25);

			Fraction r = a - b;

			Assert::AreEqual((long)2, r.getIntegerPart());
			Assert::AreEqual(25, (int)r.getFractionalPart());
		}

		TEST_METHOD(TestIncrement)
		{
			Fraction a(1, 99);
			++a;

			Assert::AreEqual((long)2, a.getIntegerPart());
			Assert::AreEqual(0, (int)a.getFractionalPart());
		}

		TEST_METHOD(TestComparison)
		{
			Fraction a(4, 20);
			Fraction b(3, 90);

			Assert::IsTrue(a > b);
		}

		TEST_METHOD(TestStringConversion)
		{
			Fraction a(7, 5);

			std::string s = (std::string)a;

			Assert::AreEqual(std::string("7.05"), s);
		}
	};
}