#include<iostream>
using namespace std;
void vote(int a);
main()
{
int a;
cout<<"Enter your age = ";
cin>>a;
vote(a);
}
void vote(int a)
{
if(a>=18)
cout<<"You are eligible to vote.";
if(a<18)
cout<<"You are not eligible to vote.";
}
