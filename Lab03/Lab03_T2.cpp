/*
Name    :   Aima Altaf
Roll No : 2026-SE-07
Lab_Task: T2 - Seconds to hours,minutes and seconds
Purpose : Convert seconds into hours, minutes and seconds.
*/
#include <iostream>
using namespace std;
int main()
{
	int totalSeconds;
	cout<<"Enter total seconds: ";
	cin>> totalSeconds;
	int hours = totalSeconds / 3600;
	int remaining = totalSeconds % 3600;
	int minutes = remaining / 60;
	int seconds = remaining % 60;
	cout<< totalSeconds <<" seconds = ";
	cout<< hours<<" h ";
	cout<< minutes<<"min";
	cout<< seconds<<"s";
	cout<< endl;
	return 0;
}