#include<iostream>
using namespace std;
class Vehicle{
    public:
    Vehicle(){
        cout<<"This iS Vehicle"<<endl;
    }
};
class Fourwheeler:public Vehicle{
    public:
    Fourwheeler(){
        cout<<"This is Fourwheeler"<<endl;
    }
};
class Car:public Fourwheeler{
    public:
    Car(){
        cout<<"This is Car"<<endl;
    }
};
int main(){
    Car c;
   
return 0;
}