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
	double gallons;
	double height;
	double length;
	double squareFt;
	double totalFt;
	double totalGallons;

	std::cout << "Enter the amount of gallons:";
	std::cin >> gallons;
	std::cout << endl;

	std::cout << "Enter the height of the fence:";
	std::cin >> height;
	std::cout << endl;


	std::cout << "Enter the length of the fence:";
	std::cin >> length;
	std::cout << endl;

	squareFt = height*length;
	totalFt = squareFt * 2;
	totalGallons = totalFt / gallons;

	std::cout << totalGallons;

		return 0;
}