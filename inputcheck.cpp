/* **********This CPP Program is written by Sana Al Azwari****************/

#include<iostream>
#include<cmath>
using namespace std;


int main()
{
	
	//declaration of variables
	
	int x;
	int y;
	
	cin >> x;
	
	if(cin)
		cout << "The input is ok."<< endl;
	else
	{
	
	
		cout<<"The input is an error. The program will be terminated."<<endl;
		return 0;
	}
		
	cout<<"x= "<< x<<endl;	
	y = x*2;
	
	cout<<"y = " << y << endl;
	return 0;
}
