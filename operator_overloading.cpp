// Operator overloading example
#include<iostream>
using namespace std;

class Number
{
public:
    int x;

    Number(int a)
    {
        x = a;
    }

    Number operator + (Number n)
    {
        Number temp(0);
        temp.x = x + n.x;
        return temp;
    }
};
int main()
{
    Number n1(5);
    Number n2(10);

    Number n3 = n1 + n2;

    cout<<n3.x;
    return 0;
}