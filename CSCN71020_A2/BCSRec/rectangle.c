#include <stdio.h>
#include<stdbool.h>

//setting length of rectangle, only if input is between 1 and 99
void setLength(int input, int* length) {
	if (input >= 1 && input <= 99) {
		*length = input;
	}
}

//setting width of rectangle, only if input is between 1 and 99
void setWidth(int input, int* width) {
	if (input >= 1 && input <= 99) {
		*width = input;
	}
}

//calculating perimeter of rectangle using length and width
int getPerimeter(int* length, int* width) {
	int perimeter = *length + *length + *width + *width;
	return perimeter;
}

//calculating area of rectangle using length and width
int getArea(int* length, int* width) {
	int area = *length * *width;
	return area;
}
