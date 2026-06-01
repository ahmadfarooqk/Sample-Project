#include<iostream>
using namespace std;
int main()
{
    int num=0,n=0,largest=0,seclargest=0;
    cout<<"Enter number of inputs: ";
    cin>>n;
    while(n<2)
    {
    cout<<"Enter valid number: ";
    cin>>n;
    }
    cout<<"Enter the number: ";
    cin>>num;
    largest=num;
    cout<<"Enter the number: ";
    cin>>num;
    while(num<2){cout<<"Enter valid number: ";cin>>num;}
    seclargest=num;
    if(seclargest>largest)
    {
        largest=largest+seclargest;
        seclargest=largest-seclargest;
        largest=largest-seclargest;
    }
    for(int i=3;i<=n;i++)
    {
        cout<<"Enter the number: ";
        cin>>num;while(num<2)
        {cin>>num;}
        if(num>largest)
        {   seclargest=largest;
            largest=num;
        }
        else if(num>seclargest)
        {
            seclargest=num;
        }
    }
    cout<<"Largest Number: "<<largest<<endl;
    cout<<"Second Largest: "<<seclargest;
}