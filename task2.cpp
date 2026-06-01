#include<iostream>
using namespace std;
int main()
{
    int limit,p=0,n=0,num1=1,num2=0;
    cout<<"Enter the limit n: ";
    cin>>limit;
    cout<<"Fibonacci Sequence upto limit "<<limit<<" : ";
    cout<<endl;
    while(n<=limit)
    {
        if(num2==0)
        {
            cout<<num2<<" ";
        }
        
        if(num1==1 && n==0)
        {
             cout<<num1<<" ";
        }
        n=num1+num2;
        if(n<=limit)
        cout<<n<<" ";
        num2=num1;
        num1=n;
    }
}