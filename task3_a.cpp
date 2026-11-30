
#include <iostream>
using namespace std;

class BankAccount
{
private:
    double balance;

public:
    BankAccount(double b)
    {
        balance = b;
    }

    BankAccount operator+(BankAccount obj)
    {
        return BankAccount(balance + obj.balance);
    }

    void display()
    {
        cout << "Combined Balance: " << balance << endl;
    }
};

int main()
{
    BankAccount a1(5000);
    BankAccount a2(3000);

    BankAccount a3 = a1 + a2;

    a3.display();

    return 0;
}
