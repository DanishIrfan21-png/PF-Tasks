#include<iostream>
using namespace std;
void mul(float dis);
int main()
{
float dis;
cout<<"Enter the distance: ";
cin>>dis;
mul(dis);
}
void mul(float dis)
{
float fuel;
fuel=dis*10;
cout<<"Fuel = "<<fuel;
}