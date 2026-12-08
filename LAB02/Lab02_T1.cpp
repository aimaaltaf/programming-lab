/*
Name            : Aima Altaf
Roll No         : 2026-SE-07
Lab 02-Task 01  : Student record card
*/
# include <iostream>
# include <string>
using namespace std;
int main()
{
	string fullName, rollno;
	int age;
	double cgpa;
	char section;
	cout<<"Full Name :"; getline(cin, fullName);
	cout<<"Roll NO   :"; cin >> rollno;
	cout<<"Age       :"; cin >> age;
	cout<<"CGPA      :"; cin>> cgpa;
	cout<<"Section   :"; cin>> section;
	cout<<endl;
	cout<<"========== STUDENT RECORD =========="<< endl;
	cout<<"Name\t\t: " << fullName << endl;
	cout<<"Roll No\t\t: " <<rollno << endl;
	cout<<"Age\t\t: " << age << endl;
	cout<<"CGPA\t\t: " << cgpa << endl;
	cout<<"Section\t\t: " << section << endl;
	cout<<"====================================="<< endl;
	return 0;
}