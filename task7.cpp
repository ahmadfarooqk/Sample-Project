#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
 for(int hour=0;hour<24;hour++)
    {
     for(int mint=0;mint<60;mint++)
        {
        for(int sec=0;sec<60;sec++)
        { cout.fill('0');
          cout<<setw(2)<<hour<<":"<<setw(2)<<mint<<":"<<setw(2)<<sec;
         cin.get(); 
         }
        }
    }
}