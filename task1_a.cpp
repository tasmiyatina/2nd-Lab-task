#include <iostream>
using namespace std;

class ResultCalculator
{
public:
    int calculateTotal(int a, int b)
    {
        return a + b;
    }

    int calculateTotal(int a, int b, int c)
    {
        return a + b + c;
    }

    double calculateTotal(double a, double b)
    {
        return a + b;
    }
};

int main()
{
    ResultCalculator obj;

    cout << "Total marks (2 subjects): "
         << obj.calculateTotal(80, 75) << endl;

    cout << "Total marks (3 subjects): "
         << obj.calculateTotal(80, 75, 90) << endl;

    cout << "Total marks (double): "
         << obj.calculateTotal(85.5, 90.5) << endl;

    return 0;
}
