#include<iostream>
using namespace std;
class Car{
    public:
    void fast(){
        cout<<"a car is faster than a cycle"<<endl;
    }
};
    class Nano : public Car{
         public:
        void cost(){
            cout<<"nano is cheaper than other cars "<<endl;
        }
    };
    class BMW : public Nano{
         public:
        void luxury(){
            cout<<"BMW is a costly car"<<endl;
        }
    };
    int main(){
       BMW b;
       b.fast();
       b.cost();
       b.luxury();
        return 0;
}