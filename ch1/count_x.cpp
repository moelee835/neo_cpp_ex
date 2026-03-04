#include <iostream>
using namespace std;

int count_x(const char *characters, char x)
{
    if (characters == nullptr)
        return 0;
    int answer = 0;
    while (*characters)
    {
        if (*characters == x)
            answer++;
        characters++;
    }
    return answer;
}

int main()
{
    cout << count_x("avxxcescf", 'c') << endl;
}