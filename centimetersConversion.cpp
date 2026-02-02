/* **********This CPP Program is written by Sana Al Azwari****************
********This program converts the feet and inches into centimeters************/

#include<iostream>
#include<string>
using namespace std;

const int INCHES_PER_FOOT = 12;
const double CENTIMETERS_PER_INCH = 2.54;
int main()
{
	
	
	//declare variables 
		int feet, inches;
		double centimeters;
		int totalInches;
	
	//	propmpt the user to enter the feet and inches 
	
	cout << "Please enter two integers one for feet and one for inches: " ;
	cin >> feet>> inches;
	cout << endl ;
	cout << "The number you entered are " << feet << " for feet and " <<inches
		 << " for inches" << endl;
		 
	
	// convert feet to inches and caclulate to total inches
	
	totalInches = (INCHES_PER_FOOT * feet) + inches;
	
	cout << "total inches is: " << totalInches << endl;
	
	//convert inches to centimeters
	
	centimeters = CENTIMETERS_PER_INCH * totalInches;
	
	
	// output the calculated centimeters
	
	cout << "The total centimeters is: " << centimeters << endl;
	

	return 0;
}
