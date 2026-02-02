/* **********This CPP Program is written by Sana Al Azwari****************/

#include<iostream>
#include<cmath>
using namespace std;


int main()
{
	
	//declaration of variables
double x=1.0;




if(x==((3.0/7.0)+ (2.0/7.0 )+ (2.0/7.0)))
	cout<<"Yes"<< endl;
else if (fabs(x-((3.0/7.0)+ (2.0/7.0 )+ (2.0/7.0))) <= 0.000001)
	cout <<"yes with correction"<<endl;
else 
	cout << "no" <<endl;
cout<< x <<endl;
cout<< ((3.0/7.0)+ (2.0/7.0 )+ (2.0/7.0)) <<endl;

cout << fabs(x-((3.0/7.0)+ (2.0/7.0 )+ (2.0/7.0)));
	return 0;
}
