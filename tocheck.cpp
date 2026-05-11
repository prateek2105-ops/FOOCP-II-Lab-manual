#include<iostream>
using namespace std;
class vote{
    float age;
    public: 
    void getAge(){
        cout<<"Enter the age of indian citizen ";
    }
    void rightToVote(){
        if(age>=18){
            cout<<"You are eligible to vote"<<endl;
        }
        else{
            cout<<"You are not eligible to vote"<<endl;
        }
    }
};

int main(){qqqq
    vote obj;
    obj.getAge();
    obj.rightToVote();

    return 0;
}