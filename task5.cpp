#include <iostream>
using namespace std;
int main()
{
    int years, count = 0;
    float rainfall = 0,totalfall = 0,avgRainfall= 0;
    cout << "Enter number of years : ";
    cin >>years;
    if(years<0)
    {
        cout<<"Invalid no of years";
        return 0;
    }
    for (int i = 1; i <=years; i++)
    {
        cout << " Year " << i << endl;
        rainfall = 0, totalfall = 0, avgRainfall= 0;

        for (int j = 1; j <= 12; j++)
        {
            cout << "Month " << j << " rainfall(inches) : ";
            cin >> rainfall;
            totalfall = totalfall + rainfall;
            avgRainfall= totalfall / 12.0;
            count = count + 1;
            if(rainfall<0)
            {
                cout<<"Rainfall cannot be negative so it will count zero";
                totalfall=0;
                avgRainfall=0;
                cout<<endl;
            }
        }
        cout << "Year " << i << " total rainfall : " << totalfall << " inches" << endl;
        cout << "Average Monthly Rainfall : " <<avgRainfall<< " inches" << endl;
    }
    cout << "Total Months Recorded : " << count; 
}