#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_05_3/Lab_05_3.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestLab053
{
	TEST_CLASS(UnitTestLab053)
	{
	public:
		
		TEST_METHOD(Test_S_Branch_Abs_Greater_Equal_1)
		{
			const double x = 2.0;
			const double expected_s = 3.00863;
			const double tolerance = 0.00001; 

			double actual_s = s(x);

			Assert::AreEqual(expected_s, actual_s, tolerance);
		}

		TEST_METHOD(Test_S_Branch_Abs_Less_Than_1)
		{
			const double x = 0.5;
			const double expected_s = 2.2974175;
			const double tolerance = 0.000001;

			double actual_s = s(x);

			Assert::AreEqual(expected_s, actual_s, tolerance);
		}

		TEST_METHOD(Test_S_Boundary_Case_x_is_1)
		{
			const double x = 1.0;
			const double expected_s = 1.596934; 
			const double tolerance = 0.00001;

			double actual_s = s(x);

			Assert::AreEqual(expected_s, actual_s, tolerance);
		}

	};
}
