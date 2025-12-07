#include<iostream>
using namespace std;
void fuel(float a);
main()
{
float a;
cout<<"Enter the distance: ";
cin>>a;
fuel(a);
}
void fuel(float a)
{
int f;
f=a*10;
if(f>=100)
{
cout<<"Fuel needed: "<<f;
}
if(f<100)
{
f=100;
cout<<"Fuel needed: "<<f;
}
}