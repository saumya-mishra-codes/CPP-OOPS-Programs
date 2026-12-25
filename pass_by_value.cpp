#include<iostream>
using namespace std;
class car{
    public:
    string name;
    int price;
    int seats;
    string type;

    car(string name,int price,int seats,string type){
        this->name=name;
        this->price=price;
        this->seats=seats;
        this->type=type;
    }

    void print(int a){
        cout<<name<<" "<<price<<" "<<seats<<" "<<type<<endl;
        cout<<a;
    }
};

int main(){
    car c1("Honda City",150000,5,"sedan");
    c1.print(60);
    return 0;
     }