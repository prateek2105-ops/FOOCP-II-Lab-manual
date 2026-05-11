//implement the simple calculator which imply the addition subtraction division multiplication and modulus by using all function type
#include <iostream>
using namespace std;

int a, b;


void input() {
    cout << "Enter two integers: ";
    cin >> a >> b;

void add(int x, int y) {
    cout << "Addition: " << x + y << endl;
}
}

int subtract() {
    return a - b;
}


int multiply(int x, int y) {
    return x * y;
}


int divide(int x, int y) {
    if (y == 0) {
        cout << "Division by zero not allowed" << endl;
        return 0;
    }
    return x / y;
}


int modulus(int x, int y) {
    if (y == 0) {
        cout << "Modulus by zero not allowed" << endl;
        return 0;
    }
    return x % y;
}

int main() {
    input();

    add(a, b);

    cout << "Subtraction: " << subtract() << endl;
    cout << "Multiplication: " << multiply(a, b) << endl;
    cout << "Division: " << divide(a, b) << endl;
    cout << "Modulus: " << modulus(a, b) << endl;

    return 0;
}
