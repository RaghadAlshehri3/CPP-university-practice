/* **********This CPP Program is written by Sana Al Azwari****************
********This program converts the feet and inches into centimeters************/

#include<iostream>
#include<cmath>
using namespace std;


int main()
{
	
	//declaration of variables
	int month;
	
	//prompt the user to input a the number of the month
	
	cout<< "Please enter the number of the month:" ;
	cin>> month;
	//Print the name of the month
	switch(month){
		case 1:	
			cout<<"January!"<< endl;
			//break;
		case 2:
			
			cout<<"February!"<< endl;
			//break;
		case 3:
			cout<<"March!"<< endl;
			//break;
		case 4:
			cout<<"April!"<< endl;
			//break;
		case 5:
			cout<<"May!"<< endl;
			//break;
		case 6:
			cout<<"June!"<< endl;
			//break;
		case 7:
			cout<<"July!"<< endl;
			//cout<<"Test";
			//break;
		case 8:
			cout<<"August!"<< endl;
			//break;
		case 9:
			cout<<"September!"<< endl;
			//break;
		case 10:
			cout<<"October!"<< endl;
			//break;
		case 11:
			cout<<"November!"<< endl;
			//break;
		case 12:
			cout<<"December!"<< endl;
			//break;
		default:
			cout<<"Error: invalid number of a month"<< endl;
		
	}
	
	return 0;
}
