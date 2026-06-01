#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
    int number=0;
    cout<<"Enter the number: ";
    cin>>number;
    cout<<setw(5);
    for(int i=1;i<=number;i++)
    {
        for(int j=1;j<=number;j++)
        {
            cout<<i*j<<setw(5);
        }
        cout<<endl;
    }
}