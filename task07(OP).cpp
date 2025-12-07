#include<iostream>
using namespace std;
void check (int a);
main()
{
int a,b;
cout<<"Enter a number : ";
cin >>a;
check(a);
}
void check (int a)
{
if(a%2==0)
cout<<"Number " << a << " is even"<<endl;
if(a%2==1)
cout<<"Number " << a << " is odd"<<endl;
}
