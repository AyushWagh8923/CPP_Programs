#include<iostream>
using namespace std;
class Animal{
    public:
   virtual void sound()
    {
        cout<<"//.....Animal Soundss.....//"<<endl;
    }
};
class Dog : public Animal {
    public:
virtual void sound()
{
    cout<<"Dog Barks"<<endl;
}
};
class Cat : public Animal {
public:
virtual void sound()
{
        cout<<"Cat Moews"<<endl;
}
};
int main()
{
    Animal *ptr;
    Dog d;
    Cat c;
    ptr = &d;
    ptr->sound();
    ptr = &c;
    ptr->sound();
    return 0;
}