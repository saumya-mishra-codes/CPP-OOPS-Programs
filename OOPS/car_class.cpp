#include<iostream>
using namespace std;
class Car{
    public:
    string name;
    int price;
    int seats;
    string type;
};
int main(){
    Car c1;
     c1.name="Honda City";
     c1.price=15,00000;
     c1.seats=5;
     c1.type="sedan";
     cout<<c1.name<<" "<<c1.price<<" "<<c1.seats<<" "<<c1.type<<endl;
     return 0;
}