#include <iostream>
using namespace std;

int main()
{
    int a = 10;          
    int b = 20;          
    const int c = 5;     

    int sum = a + b + c;

    cout << "Value of a = " << a << endl;
    cout << "Value of b = " << b << endl;
    cout << "Constant c = " << c << endl;
    cout << "Sum = " << sum << endl;

    return 0;
}