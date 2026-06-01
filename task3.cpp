#include<iostream>
using namespace std;
int main()
{
    int a,d,n,count=1;
    cout<<"Enter the first term(a): ";
    cin>>a;
    cout<<"Enter the common difference(d): ";
    cin>>d;
    cout<<"Enter the number of terms(n): ";
    cin>>n;
    cout<<"Sequence: ";
    while(count<=n)
    {
        cout<<a<<" ";
        a=a+d;
        count++;
    }
}