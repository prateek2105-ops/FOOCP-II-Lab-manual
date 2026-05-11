#include<iostream>
using namespace std;
class Electricityill {
    int units,rate,fixedcharge;
public:
void calculateBill(int u)
{  
    units=u;
}
void calculateBill(int y,float x)
{  
    units=y;
    rate=x;
}
void calculateBill(int a,float b, float c)
{
    units= a;
    rate=b;
    fixedcharge=c;
}
void disp1()
{
    cout<<"Electricity Bill: "<<units*rate<<endl;
}
void disp2()
{
    cout<<"Electricity Bill: "<<units*rate+fixedcharge<<endl;
}
};
int main()
{
    Electricityill e1,e2,e3;
    e1.calculateBill(100);
    e1.disp1();
    e2.calculateBill(100,5.5);
    e2.disp1();
    e3.calculateBill(100,5.5,50);
    e3.disp2();
    return 0;
}
    