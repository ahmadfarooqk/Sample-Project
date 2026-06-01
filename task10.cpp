#include<iostream>
#include<iomanip>
using namespace std;
int main()
{ int n=0;
  cout<<"Input the value of n: ";
  cin>>n;
  cout<<setw(2);
    for(int i=n;i>=1;i--)
    { 
       for(int k=1;k<=(i-1);k++)
       {
        cout<<" "<<setw(2);
       }
      for(int j=n-(i-1);j>=1;j--)
      { 
        cout<<j<<setw(2);
      }
      for(int l=2;l<=n-(i-1)&&i<n;l++)
      {
        cout<<l<<setw(2);
      }
      cout<<endl;
    }
}