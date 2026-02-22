#include "pch.h"
#include "CppUnitTest.h"
#include "../BCSRec/main.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace RectangleInputTests
{
	TEST_CLASS(RectangleTests)
	{
	public:
		
		TEST_METHOD(GetPerimeter_ValidValues_ReturnsCorrectPerimeter)
		{
			int length = 10;
			int width = 5;

			int result = getPerimeter(&length, &width);

			Assert::AreEqual(30, result);
		}

		TEST_METHOD(GetArea_ValidValues_ReturnsCorrectArea)
		{
			int length = 14;
			int width = 2;
			int result = getArea(&length, &width);
			Assert::AreEqual(28, result);
		}
	};
}
