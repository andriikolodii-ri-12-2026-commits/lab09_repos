#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_09_1/var.cpp"
#include "../Lab_09_1/dod.cpp"
#include "../Lab_09_1/sum.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest_09_1
{
	TEST_CLASS(UnitTest_09_1)
	{
	public:

		TEST_METHOD(TestMethod1)
		{
			nsVar::x = 1;
			nsVar::e = 0.000001;
			nsSum::sum();
			Assert::AreEqual(sin(1.0) / 1.0, nsVar::s, 0.000001);
		}
	};
}