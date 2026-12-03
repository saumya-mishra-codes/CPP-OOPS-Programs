#include<iostream>
using namespace std;
class Country{
    public:
    void India(){
        cout<<"I am an Indian citizen"<<endl;
    }
};
 class State{
         public:
        void UP(){
            cout<<"I am from UP"<<endl;
        }
    };
    class District : public Country,public State{
         public:
        void home(){
            cout<<"my home is Prayagraj"<<endl;
        }
    };
       int main(){
       District d;
       d.India();
       d.UP();
       d.home();
        return 0;
}