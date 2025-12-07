#include<iostream>
using namespace std;
void con(float inch);
main()
{
float inch;
cout<<"Enter the measurement in inches: ";
cin>>inch;
con(inch);
}
void con(float inch)
{
int feet=inch/12;
cout<<"Equivalent in feet: "<<feet;
}