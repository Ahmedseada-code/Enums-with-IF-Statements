// Enums with IF Statements.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
enum enclassday {satrday =  1 , sunday = 2 ,monday = 3 , tuesday = 4 ,wednesday = 5 , thursday = 6,friday = 7 };
int main()
{
	cout << "enter the class day number : \n";
	cout << "(1)satrday \n(2)sunday \n (3)monday \n(4)tuesday \n(5)wednesday \n(6)thursday \n(7)friday \n";
	cout << "****************************\n";
	cout << "your choice : \n";
	int num;
	enclassday classDay;
	cin >> num;
	classDay = (enclassday) num;
	if (classDay == enclassday::satrday)
	{
		cout << "your class day is starday \n";
	}
	else if (classDay==enclassday::sunday)
	{
		cout << "your class day is sunday\n";
	}
	else if (classDay==enclassday::monday)
	{
		cout << "your class day is monday\n";

	}
	else if (classDay==enclassday::thursday)
	{
		cout << "your class day is thursday\n";
	}
	else if (classDay==enclassday::wednesday)
	{
		cout << "your class day is wednesday \n";

	}
	else if (classDay==enclassday::tuesday)
	{
		cout << "your class day is tuesday \n";
	}
	else
	{
		cout << "your class day is friday \n";
	}
	cout << "thanks for choice mr seada class \n";
	cout << "****************************\n";
	return 0;
}

