#include<iostream>
using namespace std;
void pass(int a);
main()
{
int a;
cout<<"Enter your score: ";
cin>>a;
pass(a);
}
void pass(int a)
{
if(a>50)
cout<<"pass";
if(a<=50)
cout<<"fail";
}
