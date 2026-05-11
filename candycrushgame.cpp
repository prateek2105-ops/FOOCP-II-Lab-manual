#include<iostream>
#include<string.h>
using namespace std;
class Candy{
    private:
    string color;
    int points;
    public:
    void setCandy(string c, int p){
        color=c;
        points=p;
    }
    void displayCandy(){
        cout<<color<<"\n"<<points;
    }
};
int main(){
    Candy c1,c2;
    c1.setCandy("Red",20);
    c1.displayCandy();
    cout<<"\n";
    c2.setCandy("Blue",60);
    c2.displayCandy();
    return 0;
}