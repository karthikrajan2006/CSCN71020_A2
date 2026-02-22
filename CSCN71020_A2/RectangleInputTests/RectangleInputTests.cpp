#include "pch.h"
#include "CppUnitTest.h"
#include "../BCSRec/main.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace RectangleInputTests
{
	TEST_CLASS(RectangleTests)
	{
	public:
		
		// unit test for getPerimeter function, checks if the perimeter is calculated correctly for valid length and width values
		TEST_METHOD(GetPerimeter_ValidValues_ReturnsCorrectPerimeter)
		{
			int length = 10;
			int width = 5;

			int result = getPerimeter(&length, &width);

			Assert::AreEqual(30, result);
		}

		// unit test for getArea function, checks if the area is calculated correctly for valid length and width values
		TEST_METHOD(GetArea_ValidValues_ReturnsCorrectArea)
		{
			int length = 14;
			int width = 2;
			int result = getArea(&length, &width);
			Assert::AreEqual(28, result);
		}

		// unit test for setLength function, checks if the length is updated correctly when a valid input value is provided
		TEST_METHOD(SetLength_ValidInput_LengthUpdated)
		{
			int length = 10;
			setLength(99, &length);
			Assert::AreEqual(99, length);
		}

		// unit test for setLength function, checks if the length remains unchanged when an invalid input value below the min is provided
		TEST_METHOD(SetLength_InvalidBelowMin_NoChangeLength)
		{
			int length = 10;
			setLength(0, &length);
			Assert::AreEqual(10, length);
		}

		// unit test for setLength function, checks if the length remains unchanged when an invalid input value above the max is provided
		TEST_METHOD(SetsLength_InvalidAboveMax_NoChangeLength)
		{
			int length = 10;
			setLength(100, &length);
			Assert::AreEqual(10, length);
		}

		// unit test for setWidth function, checks if the width is updated correctly when a valid input value is provided
		TEST_METHOD(SetWidth_ValidInput_WidthUpdated)
		{
			int width = 20;
			setWidth(1, &width);
			Assert::AreEqual(1, width);
		}

		// unit test for setWidth function, checks if the width remains unchanged when an invalid input value above the max is provided
		TEST_METHOD(SetWidth_InvalidAboveMax_NoChangeWidth)
		{
			int width = 20;
			setWidth(100, &width);
			Assert::AreEqual(20, width);
		}

		// unit test for setWidth function, checks if the width remains unchanged when an invalid input value below the min is provided
		TEST_METHOD(SetWidth_InvalidBelowMin_NoChangeWidth)
		{
			int width = 20;
			setWidth(0, &width);
			Assert::AreEqual(20, width);
		}
	};
}
