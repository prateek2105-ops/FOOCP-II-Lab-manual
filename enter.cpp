//create a class student which take name age rollno in the function named as enter
//create another class test which is derived from student class inpublic
//create a function marks in test class which takes the marks of three subbject and calculate average of three marks
//create the object derived class which can access ther enter function and average marks

#include <iostream>
using namespace std;
class STUDENT{
    public:
    string name;
    int age;
    int rollno;
    void enter(string n, int a, int r){
        name=n;
        age=a;
        rollno=r;
    }
};
class TEST : public STUDENT{
    public:
    int marks1, marks2, marks3;
    void marks(int m1, int m2, int m3){
        marks1=m1;
        marks2=m2;
        marks3=m3;
    }
    void average(){
        float avg=(marks1+marks2+marks3)/3.0;
        cout<<"Average Marks: "<<avg<<endl;
    }
};
int main(){
    TEST t;
    t.enter("John", 20, 101);
    t.marks(85, 90, 95);
    cout<<"Name: "<<t.name<<endl;
    cout<<"Age: "<<t.age<<endl;
    cout<<"Roll No: "<<t.rollno<<endl;
    t.average();
    return 0;
}