#include<iostream>
using namespace std;
class Student {
public:
    void display() {
        cout<<"This is Student "<<endl;
    }
};
class Child :public Student{
    public:
        void display(){
        cout<<"This is Child"<<endl;
        }
};
class Person :public Student {
    public:
        void display(){
            cout<<"This is Person"<<endl;
  
}
};
int main() {
   Person p;
    p.display();

    Child c;
    c.display();

    Student s;
    s.display();


    return 0;
}
