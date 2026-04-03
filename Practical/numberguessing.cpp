#include <iostream>
using namespace std;

int main()
{
    int number = 50, guess;

    while(guess != number)
    {
        cout << "Guess number (1-100): ";
        cin >> guess;

        if(guess > number)
            cout << "Too High\n";
        else if(guess < number)
            cout << "Too Low\n";
        else
            cout << "Correct Guess!";
    }

    return 0;
}