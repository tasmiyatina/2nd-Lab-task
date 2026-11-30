
#include <iostream>
using namespace std;

class DiscountCalculator
{
public:
    double calculateDiscount(double price)
    {
        return price * 0.10;
    }

    double calculateDiscount(double price, double percentage)
    {
        return price * percentage / 100;
    }

    double calculateDiscount(double price, double percentage, double coupon)
    {
        return (price * percentage / 100) + coupon;
    }
};

int main()
{
    DiscountCalculator obj;

    cout << "Discount (Regular Customer): "
         << obj.calculateDiscount(1000) << endl;

    cout << "Discount (Premium Customer): "
         << obj.calculateDiscount(1000, 20) << endl;

    cout << "Discount (With Coupon): "
         << obj.calculateDiscount(1000, 20, 50) << endl;

    return 0;
}
