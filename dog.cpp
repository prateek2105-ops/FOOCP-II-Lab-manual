////create an class with function eat which print animal is eating create a drive class called dog which are inherited from animal with a function bark whih print dog is barking
//create an object called dog and call both the function
#include <iostream>
using namespace std;

class ANIMAL {
public:
    void eat() {
        cout << "Animal is eating" << endl;
    }
};


class DOG : public ANIMAL {
public:
    void bark() {
        cout << "Dog is barking" << endl;
    }
};

int main() {
   
    DOG d;

    
    d.eat();   
    d.bark();  

    return 0;
}