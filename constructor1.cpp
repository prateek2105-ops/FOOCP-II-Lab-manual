#include <iostream>
#include <string>
using namespace std;
class Student{
    string name;
    double marks;
    public:
Student(){
    name="rahul";
    marks=81;
}
Student(string n, int m){
    name=n;
    marks=m;
}
void display(){
    cout<<"name";
    cout<<"marks";
}};
int main(){
    Student S1;
    Student S2("Ram",85);
    S1.display();
    S2.display();
}