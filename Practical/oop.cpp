#include <iostream>
using namespace std;

class Rectangle
{
public:
    int length, breadth;

    void getData()
    {
        cout << "Enter length: ";
        cin >> length;

        cout << "Enter breadth: ";
        cin >> breadth;
    }

    void area()
    {
        cout << "Area of Rectangle = " << length * breadth;
    }
};

int main()
{
    Rectangle obj;
    obj.getData();
    obj.area();

    return 0;
}