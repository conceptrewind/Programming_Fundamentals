#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    int degree;
    float radian;

    cout << "Enter angle in degrees: ";
    cin >> degree;

    radian = degree * M_PI / 180;

    cout << "sin(" << degree << ") = " << sin(radian) << endl;

    return 0;
}