#include <iostream>
using namespace std;

constexpr double square(double x) { return x * x; }

int main()
{
    double var = 1.5;
    constexpr double max1 = 1.4 * square(17);
    const double max2 = square(var);

    return 0;
}