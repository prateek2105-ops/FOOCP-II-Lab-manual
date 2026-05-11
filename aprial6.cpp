//write a program to show the use of constructor in a single inheritance
#include <iostream>
using namespace std;

class Base {
public:
    Base() {
        cout << "Base class constructor";
    }
};
class derived : public Base {
public:
    derived() {
        cout << "Derived class constructor";
    }
};
int main()
{
    derived d;
    return 0;
}