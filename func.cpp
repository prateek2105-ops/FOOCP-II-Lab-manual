#include <iostream>
using namespace std;

class Volume {
public:
    // Function to calculate volume of Cylinder
    double volume(double radius, double height) {
        return 3.14159 * radius * radius * height;
    }

    // Function to calculate volume of Cone
    double volume(double radius, double height, bool isCone) {
        return (3.14159 * radius * radius * height) / 3;
    }
};

int main() {
    Volume obj;
    double r, h;

    cout << "Enter radius and height of cylinder: ";
    cin >> r >> h;
    cout << "Volume of Cylinder is: " << obj.volume(r, h) << endl;

    cout << "\nEnter radius and height of cone: ";
    cin >> r >> h;
    cout << "Volume of Cone is: " << obj.volume(r, h, true) << endl;

    return 0;
}