/*
Name    : Aima Altaf
Roll no : 2026-SE-07
Lab_Task: T4 - Bug Hunt
Purpose : Find and Fix the errors
*/
#include <iostream>
using namespace std;
int main()
{
	int quiz1 = 7, quiz2 = 8, quiz3 = 9;
	double fahrenheit = 98.6;
	int obtained = 45, total = 60;
	int bonus = 10;
	double average = (quiz1 + quiz2 + quiz3) / 3.0; //BUG 1: quiz3 / 3 run first ( division before addition), which gives wrong average.Added Brackets.
	double celsius = 5.0/9*(fahrenheit-32); // BUG2 : 5/9 is interger so it gives 0 , changed to 5.0/9.
	double percentage = obtained*100.0/total; // BUG3: obtained/total is integer divsion, so percentage=0, So, multiplied by 100.0 first.
	bonus +=5; // BUG4: (=+) just assign +5 (not add). correct operator (+=).
	int leftover = 17%4; // BUG5: % works on intergers only; 17.5 is changed to 17.
	cout << "Average : "<< average << endl;
	cout << "Celsius : "<< celsius << endl;
	cout << "Percentage: "<< percentage << endl;
	cout << "Bonu: "<< bonus << endl;
	cout << "Leftover : "<< leftover <<  endl;
	return 0;
}