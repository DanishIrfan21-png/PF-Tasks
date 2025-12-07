#include<iostream>
using namespace std;
main()
{
string day;
float total;
while (true)
{
cout<<"Enter the day of purchase: ";
cin>>day;
float bill;
cout<<"Enter the total purchase amount: ";
cin>>bill;
if(day=="sunday"||day=="Sunday"||day=="SUNDAY")
{
total=bill*0.9;
cout<<"your bill is: "<<total<<endl;
}
else
{
total=bill*0.95;
cout<<"your bill is: "<<total<<endl;
}
}
}