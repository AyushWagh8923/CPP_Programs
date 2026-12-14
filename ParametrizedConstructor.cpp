#include<iostream>
#include<string>
using namespace std;
class student
{
public:
int rollno;
float marks;
string name;

student(int r , float m , string n)
{
rollno =r;
name=n;
marks = m;
}
void display()
{
cout<<"Roll No: "<<rollno<<endl;
cout<<"Name: "<<name<<endl;
cout<<"Marks: "<<marks<<endl;
}
};
int main()
{
    student s1(101,85.5,"Ayush");
    s1.display();
    return 0;
}

