/*
Name            : Aima Altaf
Roll No         : 2026-SE-07
Lab 02- Task 03 : Bug hunt and fix it
*/
#include <iostream>
using namespace std;

int main()
{
	const int PASS_MARKS = 50;
	int quiz1 = 18;                  // BUG 1 :	variable name cannot start with number.
	char grade = 'B';               // BUG 2 : char need single quote, not double.
	double cgpa = 3.45;            // BUG 3 : int ignores the value after decimal point.
	int semester = 1;             // BUG 4 : semester was not declared first.
	// PASS_MARKS = 40;           // BUG 5 : PASS_MARKS is declared as constant at first so its value cannot be changed.
	cout << "Quiz 1     : " << quiz1 << endl;
	cout << "Grade      : " << grade << endl;
	cout << "CGPA       : " << cgpa << endl;
	cout << "Pass marks : " <<PASS_MARKS << endl; 
	cout << "Semester   : " << semester << endl; 
	return 0;
}