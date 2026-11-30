#include <iostream>
using namespace std;

class BookCollection
{
private:
    int books[10];

public:
    BookCollection()
    {
        for (int i = 0; i < 10; i++)
            books[i] = 0;
    }

    int& operator[](int index)
    {
        if (index >= 0 && index < 10)
            return books[index];

        cout << "Invalid Index!" << endl;
        return books[0];
    }
};

int main()
{
    BookCollection b;

    b[0] = 101;
    b[1] = 102;
    b[2] = 103;
    b[3] = 104;

    cout << "Book IDs:" << endl;

    for (int i = 0; i < 4; i++)
        cout << b[i] << endl;

    return 0;
}
