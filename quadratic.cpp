#include<iostream>
#include<cmath>
using namespace std;
int main()
{
	double a,b,c;
	double D,r1,r2,r3,r4;
	cout<<"Enter values a b and c";
	cin>>a>>b>>c;
	D=b*b-4*a*c;
	if(D>0)
	{
	r1=(-b+sqrt(D))/2*a;
	r2=(-b-sqrt(D))/2*a;
	cout<<"Roots are real and different."<<endl;
	cout<<"r1="<<r1<<endl;
	cout<<"r2="<<r2<<endl;
    }
    else if(D==0)
    {
    	r1=-b/(2*a);
    	cout<<"Roots are real"<<endl;
    	cout<<"r1=r2"<<r1<<endl;	
	}
	else
	{
		r3=-b/(2*a);
		r4=sqrt(-D)/(2*a);
		cout<<"Roots are imaginary"<<endl;
		cout<<"r1="<<r3<<"+"<<r4<<"i"<<endl;
		cout<<"r2="<<r3<<"-"<<r4<<"i"<<endl;		
	}
	return 0;
}