#include <iostream>
using namespace std;

int a = 10; // Global variable

void show()
{
    int b = 20; // Local variable
    cout << "Global variable = " << a << endl;
    cout << "Local variable = " << b << endl;
}

int main()
{
    show();
    cout << "Global variable in main = " << a;

    return 0;
}