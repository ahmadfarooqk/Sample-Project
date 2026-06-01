#include<iostream>
#include<math.h>
using namespace std;
int main()
{    long int bs[50];
     int ans=0;
     for(int j=0;j<=49;j++){bs[j]=0;}
     for(int i=0;i<=49;i++)
     { 
       cout<<"Enter the base Seven Number(0-6): ";
       cin>>bs[i];
       if(bs[i]!=-1)
       {
         while(bs[i]<0||bs[i]>6)
         {
         cout<<"Input Valid Number(0-6): ";
         cin>>bs[i];
         if(bs[i]==-1){break;}
         }
         if(bs[i]!=-1){ans=ans+(bs[i]*pow(7,i));}
       } 
       else{
        break;
       }
     }
cout<<ans;
}