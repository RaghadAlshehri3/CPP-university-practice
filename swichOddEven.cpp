/* **********This CPP Program is written by Sana Al Azwari****************/

#include<iostream>
#include<cmath>
using namespace std;


int main()
{
	
	//declaration of variables
	int x;

	cin>>x;
	
		
	//prompt the user to enter a int value
	
	switch(x%2==0)
	{
		
		case 0:
			cout<< "The number is odd";
			break;
			
		case 1:
			
			cout<<"The number is even";
			break;
	}
		
	
	
	return 0;
}
