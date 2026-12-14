#include<iostream>
using namespace std;
class Animal{
    public:
    virtual void sound()
    {
        cout<<"Animal Sounds"<<endl;
    }
};
class Dog:public Animal {
public:
virtual void sound()
    {
    cout<<"Dog Barks"<<endl;
    }
};
int main()
{
    Animal *ptr;
    Dog d;
    ptr = &d;
    ptr-> sound();
    return 0;
}

