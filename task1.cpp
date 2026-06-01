#include<iostream>
using namespace std;
int main()
{
    int number,n=1,sum=0,square=0;
    cout<<"Enter the positive integer n: ";
    cin>>number;
    while(n<number)
    {
    
        square=n*n;
        sum=sum+square;
        n++;
    }
    cout<<"The sum of squares: "<<sum;

}