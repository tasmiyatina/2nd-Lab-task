#include <iostream>
using namespace std;

class Vehicle
{
public:
    virtual void calculateRent()
    {
        cout << "Vehicle Rental Cost" << endl;
    }
};

class Car : public Vehicle
{
public:
    void calculateRent() override
    {
        int rate = 2000, days = 3;
        cout << "Car Rent: " << rate * days << endl;
    }
};

class Motorcycle : public Vehicle
{
public:
    void calculateRent() override
    {
        int rate = 500, days = 3;
        cout << "Motorcycle Rent: " << rate * days << endl;
    }
};

int main()
{
    Vehicle *ptr;

    Car c;
    Motorcycle m;

    ptr = &c;
    ptr->calculateRent();

    ptr = &m;
    ptr->calculateRent();

    return 0;
}
