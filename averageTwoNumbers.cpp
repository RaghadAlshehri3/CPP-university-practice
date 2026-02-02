/* **********This CPP Program is written by Sana Al Azwari****************
********This program calculates the area of a circle using a given radius************/

#include<iostream>
#include<string>
using namespace std;


int main()
{
	
	
	//declare variables 
		int x, y;
		double avg;
	
	//	propmpt the user to enter the radius 
	
	cout << "Please enter an integer number: " ;
	cin >> x;
	cout << endl ;
	
	cout << "Please enter another integer number: " ;
	cin >> y;
	cout << endl ;
	
	//calculate the average of two numbers
	
	avg = (x+y)/2.0;
	
	// output the calculated average
	
	cout << "The average of x = " << x << " and y = " << y << " is: "<< avg << endl;
	

	return 0;
}
