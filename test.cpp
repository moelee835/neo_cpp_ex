#include <iostream>
using namespace std;

bool accept()
{
    cout << "Do you want to proceed (y or n)?\n";
    char answer = 0;
    cin >> answer;

    return (answer == 'y') ? true : false;
}

int main()
{
    if (accept())
    {
        cout << "proceed!" << endl;
    }
    else
    {
        cout << "done!" << endl;
    }
}