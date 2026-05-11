//Write a program to add 2 object using operator overloading
#include <iostream>
using namespace std;
class sample
{
    int num;
public:
    sample(int x=0)
    {
        num = x;
    }
    sample operator+(sample s1)
    {
        sample temp;
        temp.num = num + s1.num;
        return temp;
    }
    void display()
    {
        cout << num;
    }};
int main()
{
    sample s1(10);
    sample s2(20);
    sample s3;
    s3 = s1 + s2;
    s3.display();
    return 0;
}