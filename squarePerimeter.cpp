/* **********This CPP Program is written by Sana Al Azwari****************
********This program calculates the area of a circle using a given radius************/

#include<iostream>
#include<string>
using namespace std;


int main()
{
	
	
	//declare variables 
		double side;
		double perimeter;
	
	//	propmpt the user to enter the radius 
	
	cout << "Please enter the side of the square: " ;
	cin >> side;
	cout << endl ;
	

	
	//calculate the perimeter of the square
	
	perimeter = side * 4;
	
	// output the calculated perimeter
	
	cout << "The perimeter of side = " << side << " is: "<< perimeter << endl;
	

	return 0;
}
