#include "pch.h"
#include "CppUnitTest.h"
#include "C:\Users\user\source\repos\PR 9.1\var.cpp"
#include "C:\Users\user\source\repos\PR 9.1\sum.cpp"
#include "C:\Users\user\source\repos\PR 9.1\dod.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;
using namespace nsVar;
using namespace nsSum;
using namespace nsDod;

namespace UnitTest9l1
{
	double arcth(double x)
	{
		return 0.5 * log((x + 1.0) / (x - 1.0));
	}
	TEST_CLASS(UnitTest9l1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			x = 2.0;
			sum();

			double expected = arcth(2.0);
			Assert::AreEqual(expected, 0.549306, 1e-5, L"Arcth(2) is incoe");
		}
	};
}
