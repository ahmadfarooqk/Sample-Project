#include <iostream>
using namespace std;
int main()
{
    int number, value, wits;
    cout << "Enter odd size : ";
    cin >>number;
    for (int i = 0; i <=number- 1; i++)
    {
        for (int j = 0; j <=number- 1; j++)
        {
            int top = i;
            int left = j;
            int bottom =number- 1 - i;
            int right =number- 1 - j;
            wits= min(min(top, left), min(bottom, right));
            value = 1 + wits;
            cout << value << " ";
        }
        cout << endl;
    }
}