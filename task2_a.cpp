#include <iostream>
using namespace std;

class SmartDevice
{
public:
    virtual void turnOn()
    {
        cout << "Smart Device is ON" << endl;
    }
};

class SmartLight : public SmartDevice
{
public:
    void turnOn() override
    {
        cout << "Smart Light is ON" << endl;
    }
};

class SmartFan : public SmartDevice
{
public:
    void turnOn() override
    {
        cout << "Smart Fan is ON" << endl;
    }
};

int main()
{
    SmartDevice *ptr;

    SmartLight light;
    SmartFan fan;

    ptr = &light;
    ptr->turnOn();

    ptr = &fan;
    ptr->turnOn();

    return 0;
}
