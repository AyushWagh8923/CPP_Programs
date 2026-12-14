#include<iostream>
#include<string>
using namespace std;
void studentInfo(int a)
{
    cout<<"Student Id:"<<a<<endl;
}
void studentInfo(int a,string b)
{
    cout<<"Student Id:"<<a<<endl;
    cout<<"Student name:"<<b<<endl;
}
void studentInfo(int a,string b, float m)
{
    cout<<"Student Id:"<<a<<endl;
    cout<<"Student name:"<<b<<endl;
    cout<<"Student marks:"<<m<<endl;
}
int main()
{
    studentInfo(101);
    studentInfo(101,"Ayush");
    studentInfo(101,"Ayush", 90.5f);
    return 0;
}