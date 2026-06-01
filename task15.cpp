#include<iostream>
using namespace std;
int main()
{ 
    int height=0, width=0; bool stat=true;
    cout<<"Enter the Height(odd integer): ";
    cin>>height;
    while(height%2==0)
    {
        cout<<"Enter the valid Height(odd integer): ";
        cin>>height;
    }
    cout<<"Enter the Width(odd integer): ";
    cin>>width;
    while(width%2==0)
    {   
        cout<<"Enter the Valid Width(odd integer): ";
        cin>>width;
    }
    for(int i=1;i<=height;i++)
    { stat=true;
            if(i%2==1)
            {
            for(int j=1;j<=width;j++)
            {
                cout<<"+";
            }
            }
            else{
                for(int k=1;k<=width;k++)
                {if(stat)
                {cout<<"+";
                 stat=false;
                }
                else{cout<<" ";
                    stat=true;
                }
            }
            }
        
        cout<<endl;
    }
}