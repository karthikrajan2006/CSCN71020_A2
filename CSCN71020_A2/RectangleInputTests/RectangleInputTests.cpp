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

		TEST_METHOD(SetLength_ValidInput_LengthUpdated)
		{
			int length = 10;
			setLength(99, &length);
			Assert::AreEqual(99, length);
		}

		TEST_METHOD(SetLength_InvalidBelowMin_NoChangeLength)
		{
			int length = 10;
			setLength(0, &length);
			Assert::AreEqual(10, length);
		}


		TEST_METHOD(SetsLength_InvalidAboveMax_NoChangeLength)
		{
			int length = 10;
			setLength(100, &length);
			Assert::AreEqual(10, length);
		}

		TEST_METHOD(SetWidth_ValidInput_WidthUpdated)
		{
			int width = 20;
			setWidth(1, &width);
			Assert::AreEqual(1, width);
		}

		TEST_METHOD(SetWidth_InvalidAboveMax_NoChangeWidth)
		{
			int width = 20;
			setWidth(100, &width);
			Assert::AreEqual(20, width);
		}

		TEST_METHOD(SetWidth_InvalidBelowMin_NoChangeWidth)
		{
			int width = 20;
			setWidth(0, &width);
			Assert::AreEqual(20, width);
		}
	};
}
