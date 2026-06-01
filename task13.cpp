#include <iostream>
using namespace std;
int main()
{
    int side1 = 200, side2 = 200, hypotenuse = 200;
    for (int i = 1; i <= side1; i++)
    {
     for (int j = i; j <= side2; j++)
     {
     for (int k = 1; k <= hypotenuse; k++)
     {
     if ((i * i) + (j * j) == (k * k))
     {
     cout << "(" << i << "," << j << "," << k << ")" << endl;
     }
     }
     }
     }
}