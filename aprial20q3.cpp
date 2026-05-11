#include <iostream>
using namespace std;
class xyz
{
    int num2;
    Public:
    xyz(int y)
    {
        num2=y;
    }
    friend void add(abc, xyz);
};
//declartion of friend function 
void add(abc a1, xyz a2)
{
    int sum;
    sum=a1.num1+a2.num2;
    cout<<sum;
}
int main()
{
    abc a1(24);
    xyz a2(46);
    add(a1,a2);// friend function will be call like other normal function
    return 0;