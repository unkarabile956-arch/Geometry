// Geometry.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

int main()
{
	int choice;
	double radius, length, width, base, height;
	double area;

	// Display menu
	cout << "Geometry Calculator" << endl;
	cout << "1. Calculate the Area of a Circle" << endl;
	cout << "2. Calculate the Area of a Rectangle" << endl;
	cout << "3. Calculate the Area of a Triangle" << endl;
	cout << "4. Quit" << endl;

	cout << "Enter your choice (1-4): ";
	cin >> choice;

	// Validate menu choice
	if (choice < 1 || choice > 4) {
		cout << "Invalid choice. Please enter a number between 1 and 4." << endl;
		return 0;
	}
	switch (choice)
	{
	case 1:
		cout << "Enter radius:";
		cin >> radius;

		if (radius < 0) {
			cout << "Invalid input. Radius cannot be negative." << endl;
			return 0;
		}

		area = 3.14159 * radius * radius;
		cout << "Area of Circle: " << area << endl;
		break;

	case 2:
		cout << "Enter length:";
		cin >> length;
		cout << "Enter width:";
		cin >> width;

		if (length < 0 || width < 0) {
			cout << "Invalid input. Length and width cannot be negative." << endl;
			return 0;
		}
		area = length * width;
		cout << "Area of Rectangle: " << area << endl;
		break;

	case 3:
		cout << "Enter base:";
		cin >> base;
		cout << "Enter height:";
		cin >> height;
		if (base < 0 || height < 0) {
			cout << "Invalid input. Base and height cannot be negative." << endl;
			return 0;
		}
		area = 0.5 * base * height;
		cout << "Area of Triangle: " << area << endl;
		break;

	case 4:
		cout << "Program ended." << endl;
		break;
	}

	return 0;
}