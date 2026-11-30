#include<iostream>
using namespace std;
class Student
{
    int rollno;
    public:
    void setrollno(int Rollno)
    {
    this->rollno = Rollno;
    }
 
void display()
{
    cout<<"Roll Number: "<<this->rollno;
}
};

int main()
{
    Student s1;
    s1.setrollno(25);
    s1.display();
    return 0;
}
