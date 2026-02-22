#include <stdio.h>
#include<stdbool.h>

void setLength(int input, int* length) {
	if (input >= 1 && input <= 99) {
		*length = input;
	}
}

void setWidth(int input, int* width) {
	if (input >= 1 && input <= 99) {
		*width = input;
	}
}

int getPerimeter(int* length, int* width) {
	int perimeter = *length + *length + *width + *width;
	return perimeter;
}

int getArea(int* length, int* width) {
	int area = *length * *width;
	return area;
}
