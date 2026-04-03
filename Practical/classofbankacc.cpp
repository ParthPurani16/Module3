#include <iostream>
using namespace std;

class BankAccount
{
private:
    int balance = 1000;

public:
    void deposit(int amount)
    {
        balance = balance + amount;
    }

    void withdraw(int amount)
    {
        balance = balance - amount;
    }

    void show()
    {
        cout << "Balance = " << balance;
    }
};

int main()
{
    BankAccount b;

    b.deposit(500);
    b.withdraw(200);
    b.show();

    return 0;
}