/* **********This CPP Program is written by Sana Al Azwari****************/

#include<iostream>
#include<cmath>
using namespace std;


int main()
{
	
	//declaration of variables
	bool z=0;
	int x;
	int y;
	
	x=3;
	y=6;
	
	cout<<"before if statement z= "<<z<<endl;
	
	if((x>3)||(z=y>2))
		cout<<"This code is inside if statement"<< endl;
		
	cout<<"After if statement z= " <<z;
	
	return 0;
}
