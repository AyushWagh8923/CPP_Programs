#include <iostream>
#include<string>
using namespace std;

class Student {
public:
    int rollno;
    float marks;
    string name;

    Student(int a, float m , string n) {
        rollno = a;
      marks = m;
      name = n;
    }


    void display() {
        cout <<"Roll No:" <<rollno <<endl;
        cout <<"Marks:" <<marks <<endl;
        cout <<"Name:" <<name <<endl;
    }
};

int main() {

    Student s1(101, 85.5, "Ayush");
    s1.display();
    Student s2(s1);
    cout<<"!!!!......Copy Constructor Called......!!!!"<<endl;
    cout<<"Roll No:" <<s2.rollno <<endl;
    cout<<"Name:" <<s2.name <<endl;
    cout<<"Marks:" <<s2.marks <<endl;

    return 0;
}