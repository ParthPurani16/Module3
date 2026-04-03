#include <iostream>
using namespace std;

int main()
{
    char str[20];
    int i, length = 0;
    bool flag = true;

    cout << "Enter string: ";
    cin >> str;

    while(str[length] != '\0')
        length++;

    for(i=0; i<length/2; i++)
    {
        if(str[i] != str[length-i-1])
        {
            flag = false;
            break;
        }
    }

    if(flag)
        cout << "Palindrome";
    else
        cout << "Not Palindrome";

    return 0;
}