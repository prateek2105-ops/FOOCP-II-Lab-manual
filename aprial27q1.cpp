#include<fstream>
#include<iostream>
using namespace std;
int main(){
    string name;
    int age;
    fstream fout;
    fout.open ("Student.txt");
    cout<<"Enter Name & Age ";
    cin>>name>>age;
    fout<<name<<endl;
    fout<<age;
    fout.close();
    fstream fin;
    fin.open("Student.txt");
    fin>>name;
    fin>>age;
    cout<<name;
    cout<<age;
    fin.close();
}