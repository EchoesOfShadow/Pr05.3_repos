#include "pch.h"
#include "CppUnitTest.h"
#include <cmath>
#include "../Pr_005_3/Pr_005_3.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			double x = 2.0;
			double expected = (pow(cos(x), 2) + 1) / exp(x);
			Assert::IsTrue(fabs(s(x) - expected) < 1e-10);
		}
	};
}
