#include "pch.h"
#include "CppUnitTest.h"
#include "../lab_5.5/lab_5.5.cpp"
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace LAB55UnitTest
{
	TEST_CLASS(LAB55UnitTest)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			int t;
			t = bp(3, 3, 2);
			Assert::AreEqual(t, 25);

		}
	};
}
