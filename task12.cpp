#include<iostream>
#include<iomanip>
using namespace std;
int main()
{  int start=0,end=0;
    cout<<"Enter the starting integer: ";
    cin>>start;
    cout<<"Enter the ending integer: ";
    cin>>end;
      cout<<setw(2);
    for(int i=start;i<=end;i++)
    {
        for(int j=start;j<=end;j++)
        {
          cout<<"("<<i<<","<<j<<")"<<setw(2);
        }
        cout<<endl;
        start++;
        end--;
    }
}