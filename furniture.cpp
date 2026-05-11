#include<iostream>
using namespace std;

class Table {
    string material;
    float price;
    int legs;

public:
    Table() {
        material = "Wood";
        price = 5000;
        legs = 4;
    }
    Table(string m, float p) {
        material = m;#
        price = p;
        legs = 4;  // default legs
    }
    Table(string m, float p, int l) {
        material = m;
        price = p;
        legs = l;
    }
    void display() {
        cout << "Material: " << material << endl;
        cout << "Price: " << price << endl;
        cout << "Number of Legs: " << legs << endl;
        cout << "-------------------------" << endl;
    }
};

int main() {

    Table t1;                          
    Table t2("Steel", 8000);          
    Table t3("Glass", 12000, 3);      

    t1.display();
    t2.display();
    t3.display();

    return 0;
}