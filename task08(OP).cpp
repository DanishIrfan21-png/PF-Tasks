#include<iostream>
using namespace std;
void shop();

main()
{
 shop();
}

void shop()
{
string a;
cout<<"Enter the day of purchase: ";
cin>>a;
float b;
cout<<"Enter the total purchase amount: ";
cin>>b;
if(a=="sunday"||a=="Sunday"||a=="SUNDAY")
{
float total=b*0.9;
cout<<"Payable Amount: "<<total;
}
}
