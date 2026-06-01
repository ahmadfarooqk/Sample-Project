#include <iostream>
using namespace std;
int main()
{
    string name;
    int mathMarks, scienceMarks, englishMarks;
    int totalMarks = 0, mathTotal = 0, scienceTotal = 0, englishTotal = 0;
    float averageMarks = 0, mathaverage, sciencaverage, englishaverage;
    for (int i = 1; i <= 5; i++)
    {
        cout << "Enter name and marks of Student " << i << " : " << endl;
        cout << "Name: ";
        cin >> name;
        cout << "Math: ";
        cin >> mathMarks;
        cout << "Science: ";
        cin >> scienceMarks;
        cout << "English: ";
        cin >> englishMarks;
        mathTotal = mathTotal + mathMarks;
        scienceTotal = scienceTotal + scienceMarks;
        englishTotal = englishTotal + englishMarks;
        totalMarks = mathMarks + scienceMarks + englishMarks;
        averageMarks = totalMarks / 3.0;
        cout << endl;
        cout << "Result:" << endl;
        cout << endl;
        cout << name << " | " << "Total :  " << totalMarks << " | " << "Average :  " << averageMarks << endl;
        cout << endl;
    }
    mathaverage = mathTotal / 5.0;
    sciencaverage = scienceTotal / 5.0;
    englishaverage = englishTotal / 5.0;
    cout << "Class average ->  " << "Math: " << mathaverage << "  " << "Science: " << sciencaverage << "  " << "English: " << englishaverage << " " << endl;
}
