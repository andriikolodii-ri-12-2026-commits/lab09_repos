#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_09_2_1/w.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest_09_2_1
{
	TEST_CLASS(UnitTest_09_2_1)
	{
	public:

		TEST_METHOD(TestMethod1)
		{
			double t = w(3, 1);
			Assert::AreEqual(2.0, t);
		}
	};
}