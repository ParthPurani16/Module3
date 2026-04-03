#include <iostream>
using namespace std;

int main()
{
    int a = 10;

    // Implicit conversion
    double b = a;

    // Explicit conversion
    int c = (int)b;

    cout << "Implicit Conversion: " << b << endl;
    cout << "Explicit Conversion: " << c << endl;

    return 0;
}