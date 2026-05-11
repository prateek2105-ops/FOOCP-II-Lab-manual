#include<iostream>
using namespace std;

class Car {
    string brand;
    float price;

public:
    Car(string b, float p) {
        brand = b;
        price = p;
    }

    void display() {
        cout << "Brand: " << brand << endl;
        cout << "Price: " << price << endl;
    }
};

int main() {
    Car car1("BMW", 7500000);
    Car car2("Audi", 6500000);

    car1.display();
    car2.display();

    return 0;
}