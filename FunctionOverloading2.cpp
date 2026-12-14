#include<iostream>
using namespace std;
void display(int a)
{
    cout<<"Integer value: "<<a<<endl;
}
void display(float b)
{
    cout<<"Float value: "<<b<<endl;
}
void display(char c)
{
    cout<<"Character value: "<<c<<endl;
}
int main()
{
    display(5);
    display(5.2f);
    display('A');
    return 0;
}