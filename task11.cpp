#include<iostream> 
using namespace std;
int main()
{
    long long int num=0,remainder=0,i=0,base9[50];
    cout<<"Enter the decimal(10)-base number: ";
    cin>>num;
    while(num<0)
    {cout<<"Input Validation errorr: ";cin>>num;}
    while(num>0)
    {   remainder=num%9;
        num/=9;
        base9[i]=remainder; 
        if(num>0)
        {i++;}
    }
    for(int j=i;j>=0;j--)
    {
        cout<<base9[j];
    }
}