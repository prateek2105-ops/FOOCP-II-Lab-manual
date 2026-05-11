#include<iostream>
using namespace std;
class Student{
    protected:
    string name ;
    int age ; 
    public:
    void displaydetails(){
        cout<<"Name is "<<name<<endl;
        cout<<"Age is "<<age<<endl;
    }
};
class StudyMarks : public Student{
    protected :
    int Smarks;
    public:
    void displaymarks(){
        cout<<"Enter Study Marks";
        cin>>Smarks;
        cout<<"Study Marks - "<<Smarks;
    }
};
class ActivityMarks : public Student {
    protected:
    int Sportmarks;
    public:
    void getsportmarks(){
        cout<<"Enter Sport Marks - ";
        cin>>Sportmarks;
        cout<<"Sports Marks - "<<Sportmarks;
    }
};
class Performance : public StudyMarks , public ActivityMarks{
    protected:
    int TotalMarks;
    public:
    void displaytotalmarks(){
        TotalMarks = Smarks + Sportmarks;
        cout<<"Total Marks - "<<TotalMarks;
    }
};
int main(){
    Performance p;
    p.displaydetails();
    p.displaymarks();
    p.getsportmarks();
    p.displaytotalmarks();
    return 0;
}