#include <iostream> 
#include <string> 
using namespace std; 
class Car {
  public:
  string name;
  int year;
Car(string name , int year){
this->name = name;
this->year = year;
}
};
int main(){
  Car c("Ford", 1969);
  cout<<"Name of Car:"<<c.name<<endl;
  cout<<"Year of Manufacturing :"<<c.year<<endl;
  return 0;
}




