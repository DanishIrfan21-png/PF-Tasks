#include<iostream>
using namespace std;
void stick(int n);
main()
{
int n;
cout<<"Enter number of sides = ";
cin>>n;
stick(n);
}
void stick(int n)
{
int stickers=n*n*6;
cout<<"How many stickers = "<<stickers;
}
