#include <iostream>
using namespace std;

class abc
{
public:
    int a, b;

    abc()
    {
        cout << "Default Abc constructor called.." << endl;
    }

    abc(int p, int q)
    {
        cout << "Abc constructor called.." << endl;
        a = p;
        b = q;
    }
};

class xyz : public abc
{
    int p, q;

public:
    xyz(int x, int y) : abc(x, y)
    {
        p = x;
        q = y;
        cout << "xyz constructor called.." << endl;
    }

    void minus()
    {
        cout << "minus is " << p - q << endl;
    }

    void multiply()
    {
        cout << "multiply is " << p * q << endl;
    }
};

int main()
{
    xyz x1(25, 10);
    x1.multiply();
    x1.minus();
}