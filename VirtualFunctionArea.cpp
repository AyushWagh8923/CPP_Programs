#include<iostream>
using namespace std;
class Shape{
    public:
    virtual void area()
    {
        cout<<"Area of Shape"<<endl;
    }
};
class Circle : public Shape {
    public:
void area()
{
    float  r = 5;
    cout<<"Area of Circle:"<<3.14*r*r<<endl;
}
};
class Rectangle : public Shape {
public:
virtual void area()
{
    float  l = 5,b = 4;
    cout<<"Area of Rectangle:"<<l*b<<endl;
}
};
int main()
{
    Shape *ptr;

    Circle c;
    ptr = &c;
    ptr->area();

    Rectangle r;
    ptr = &r;
    ptr->area();
    return 0;
}