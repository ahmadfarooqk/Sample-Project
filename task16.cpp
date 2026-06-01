#include<iostream>
using namespace std;
int main()
{
    int number=0;
    cout<<"Enter the positive(even) integer: ";
    cin>>number;
    while(number%2==1)
    {
        cout<<"Enter the positive(even) integer: ";
        cin>>number;
    }
    for(int i=number;i>=1;i--)
    {
        for(int k=2;k<=(number-(i-1))&&i<number;k++)
        {
            cout<<"0";
        }
        
        for(int j=1;j<=i;j++)
        {
            cout<<"1";
        }
        cout<<endl;
        
    }
}