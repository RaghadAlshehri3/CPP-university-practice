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
	
	cout<< "Please enter the number of the month: ";
	cin>> month;
	//Print the name of the month
	if(month==1)
		cout<<"January!"<< endl;
	else if(month==2)
		cout<<"February!"<< endl;
	else if(month==3)
		cout<<"March!"<< endl;
	else if(month==4)
		cout<<"April!"<< endl;
	else if(month==5)
		cout<<"May!"<< endl;
	else if(month==6)
		cout<<"June!"<< endl;
	else if(month==7)
		cout<<"July!"<< endl;
	else if(month==8)
		cout<<"August!"<< endl;
	else if(month==9)
		cout<<"September!"<< endl;
	else if(month==10)
		cout<<"October!"<< endl;
	else if(month==11)
		cout<<"November!"<< endl;
	else if(month==12)
		cout<<"December!"<< endl;
	else
		cout<<"Error: invalid number of a month"<< endl;
	
	
	
	return 0;
}
