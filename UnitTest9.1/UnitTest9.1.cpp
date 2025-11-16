#include "pch.h"
#include "CppUnitTest.h"

#include "../9.1/var.h"
#include "../9.1/sum.h"
#include "../9.1/dod.h"


#include "../9.1/sum.cpp"
#include "../9.1/var.cpp"
#include "../9.1/dod.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;
using namespace nsVar;   // глобальні змінні
using namespace nsSum;   // функція sum()

namespace UnitTest91
{
	TEST_CLASS(UnitTest91)
	{
	public:

		TEST_METHOD(TestMethod1)
		{
			// Arrange
			x = 2.0;      // тестовий аргумент
			e = 1e-6;     // точність
			n = 0;        // обнулення
			a = 0;
			s = 0;

			// Act
			sum();        // обчислення ряду

			double expected = atan(2.0); // правильне значення
			double actual = s;           // значення з ряду

			// Assert (перевірка)
			Assert::AreEqual(expected, actual, 1e-6, L"arctg(x) computed incorrectly");
		}
	};
}
