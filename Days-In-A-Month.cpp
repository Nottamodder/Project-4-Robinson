#include <iostream>

int main()
{
	/*Write a program that asks the user to enter the month (letting the user enter an integer in the range
	of 1 through 12) and the year. The program should then display the number of days in that month.
	Use the following criteria to identify leap years:
	1. Determine whether the year is divisible by 100. If it is, then it is a leap year if and only if it is
	divisible by 400. For example, 2000 is a leap year but 2100 is not.
	2. If the year is not divisible by 100, then it is a leap year if and only if it is divisible by 4. For
	example, 2008 is a leap year but 2009 is not.*/
	int monthInteger, yearInteger;
	std::cout << "Enter a month using an integer of 1-12 \n";
	std::cin >> monthInteger;
	std::cout << "Enter the year \n";
	std::cin >> yearInteger;
	/*
	January (31 days)
	February (28 days in a common year and 29 days in leap years)
	March (31 days)
	April (30 days)
	May (31 days)
	June (30 days)
	July (31 days)
	August (31 days)
	September (30 days)
	October (31 days)
	November (30 days)
	December (31 days) */
	int days;
	if (monthInteger == 1) {
		days = 31;
	}
	else if (monthInteger == 2) {
		days = 28;
	}
	else if (monthInteger == 3) {
		days = 31;
	}
	else if (monthInteger == 4) {
		days = 30;
	}
	else if (monthInteger == 5) {
		days = 31;
	}
	else if (monthInteger == 6) {
		days = 30;
	}
	else if (monthInteger == 7) {
		days = 31;
	}
	else if (monthInteger == 8) {
		days = 31;
	}
	else if (monthInteger == 9) {
		days = 30;
	}
	else if (monthInteger == 10) {
		days = 31;
	}
	else if (monthInteger == 11) {
		days = 30;
	}
	else if (monthInteger == 12) {
		days = 31;
	}
	else {}
	// include conditionals for leap years (February) [make sure to include it all in the first bracket for if statement]
		//not (100 divisible by 400) && divisible by 4
	bool isFebruary, leapYear;
	if (monthInteger == 2) {
		isFebruary = true;
		if (0 == yearInteger % 4)
			if (!(0 == yearInteger % 100))
				true;
			else if (0 == yearInteger % 400)
				true;
			else
				leapYear = true;
		if (leapYear = true)
			days = 29;
	}
	std::cout << "There are " << days << " days in the month, in the year of " << yearInteger;
}