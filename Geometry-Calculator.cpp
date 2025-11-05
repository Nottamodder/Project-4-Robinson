#include <iostream>
#include <cstdlib>
#include <cmath>

int main()
{
	/*     Geometry Calculator
	1. Calculate the Area of a Circle
	2. Calculate the Area of a Rectangle
	3. Calculate the Area of a Triangle
	4. Quit
	Enter your choice (1–4):       */
	int option;
	float circleRadius, circleArea, rectangleLength, rectangleWidth, rectangleArea, triangleBase, triangleHeight, triangleArea;
	std::cout << "This is a geometry calculator, please input one of the following values:\n" << std::endl;
	std::cout << "1. Calculate the Area of a Circle\n" << "2. Calculate the Area of a Rectangle\n";
	std::cout << "3. Calculate the Area of a Triangle\n" << "4. Quit" << std::endl;
	std::cin >> option;
	if (option < 1 || option > 4) {
		std::cout << "Enter a valid input\n";
		return (0);
	}
	else if (option == 4) {
		std::cout << "Quitting...\n";
		return (1);
	}
	if (option == 1) {
		std::cout << "Enter your circle radius \n";
		std::cin >> circleRadius;
		circleArea = 3.14159 * pow(circleRadius, 2);
		std::cout << "The circle's area is: " << circleArea;
	}
	if (option == 2) {
		std::cout << "Enter your rectangle length \n";
		std::cin >> rectangleLength;
		std::cout << "Enter your rectangle width \n";
		std::cin >> rectangleWidth;
		rectangleArea = rectangleLength * rectangleWidth;
		std::cout << "The rectangle's area is: " << rectangleArea;
	}
	if (option == 3) {
		std::cout << "Enter your triangle base \n";
		std::cin >> triangleBase;
		std::cout << "Enter your triangle height \n";
		std::cin >> triangleHeight;
		triangleArea = triangleBase * triangleHeight * .5;
		std::cout << "The triangle's area is: " << triangleArea;
	}
}