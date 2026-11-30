
#include <iostream>
using namespace std;

class Number
{
private:
    int value;

public:
    Number(int v)
    {
        value = v;
    }

    friend Number operator+(Number obj, int n);
    friend Number operator-(int n, Number obj);

    void display()
    {
        cout << value << endl;
    }
};

Number operator+(Number obj, int n)
{
    return Number(obj.value + n);
}

Number operator-(int n, Number obj)
{
    return Number(n - obj.value);
}

int main()
{
    Number obj1(0);
    Number obj2(50);

    obj1 = obj2 + 100;

    cout << "Addition Result: ";
    obj1.display();

    obj1 = 200 - obj2;

    cout << "Subtraction Result: ";
    obj1.display();

    return 0;
}
