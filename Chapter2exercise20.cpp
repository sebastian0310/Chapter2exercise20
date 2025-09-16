/* Program file name: Chapter2exercise20
Programmer:Sebastian Rollings
Date: September 2025
Requirements:
A particular brand of paint covers 340 square feet per gallon.
Write a program to determine and report approximately how many gallons of paint will be needed 
to paint two coats on a wodden fence that is 6 feet high and 100 feet long.
*/

#include <iostream>
using namespace std;

int main()
{
	float gallons = 340;
	float height = 6;
	float length = 100;

	float squareFt = height * length;
	float totalFt = squareFt * 2;
	float totalGallons = totalFt / gallons;

	std::cout << "Height:" << height << endl;
	std::cout << "Length:" << length << endl;
	std::cout << "Square ft per gallon:" << gallons << endl;
	std::cout << "Area of fence:" << totalFt << endl;
	std::cout << "Amount of gallons needed:" << totalGallons << endl;

		return 0;
}