#include <iostream>

using namespace std;

void print(int *v, int len)
{
    for (auto i = 0; i < len; i++)
        cout << v[i] << endl;
}

int main()
{
    double *pd = nullptr;

    int v[] = {1, 2, 3, 4, 5, 6};
    for (auto x : v)
    {
        x = 10;
    }
    print(v, 6);

    for (auto &x : v)
    {
        x = 10;
    }
    print(v, 6);
}