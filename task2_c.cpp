#include <iostream>
using namespace std;

// Compile-Time Polymorphism
class CourseRegistration
{
public:
    void registerCourse(int studentID)
    {
        cout << "Registration by Student ID: " << studentID << endl;
    }

    void registerCourse(string studentName)
    {
        cout << "Registration by Student Name: " << studentName << endl;
    }
};

// Run-Time Polymorphism
class Department
{
public:
    virtual void processRegistration()
    {
        cout << "General Department Registration" << endl;
    }
};

class CSE : public Department
{
public:
    void processRegistration() override
    {
        cout << "CSE Department Registration" << endl;
    }
};

class EEE : public Department
{
public:
    void processRegistration() override
    {
        cout << "EEE Department Registration" << endl;
    }
};

int main()
{
    // Early Binding
    CourseRegistration obj;

    obj.registerCourse(101);
    obj.registerCourse("Siam");

    // Late Binding
    Department *ptr;

    CSE c;
    EEE e;

    ptr = &c;
    ptr->processRegistration();

    ptr = &e;
    ptr->processRegistration();

    return 0;
}
