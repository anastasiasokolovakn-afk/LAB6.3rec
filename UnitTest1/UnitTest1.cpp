#include "pch.h"
#include "CppUnitTest.h"
#include "../LAB.6.3/LAB.6.3.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestSumInt)
		{
			int a[5] = { 1, 2, 3, 4, 5 };
			int result = Sum(a, 5, 0);  
			Assert::AreEqual(15, result);
		}

		TEST_METHOD(TestSumTemplateDouble)
		{
			double b[3] = { 1.5, 2.5, 3.0 };
			double result = Sum<double>(b, 3, 0); 
			Assert::AreEqual(7.0, result, 0.0001);
		}

		TEST_METHOD(TestSumTemplateString)
		{
			string c[3] = { "a", "b", "c" };
			string result = Sum<string>(c, 3, 0); 
			Assert::AreEqual(string("abc"), result);
		}

		TEST_METHOD(TestSort)
		{
			int a[5] = { 3, 1, 5, 2, 4 };
			Sort(a, 5, 0);  // 

			Assert::AreEqual(5, a[0]);
			Assert::AreEqual(4, a[1]);
			Assert::AreEqual(3, a[2]);
			Assert::AreEqual(2, a[3]);
			Assert::AreEqual(1, a[4]);
		}
	};
}
