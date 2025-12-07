#include<iostream>
using namespace std;
void arithmeticOperation(int a , int b);
main()
{
int a,b;
cout<<"Enter 1st number : ";
cin>>a;
cout<<"Enter 2nd number : ";
cin>>b;
arithmeticOperation(a , b);
}
void arithmeticOperation(int a , int b)
{
char c;
cout<<"Enter an operator =+, -, *, /";
cin>>c;
if(c=='+')
cout<<"Addition: "<<a+b;
else if(c=='-')
cout<<"Subtraction: "<<a-b;
else if(c=='*')
cout<<"Multiplication: "<<a*b;
else if(c=='/')
cout<<"Division: "<<a/b;
}

