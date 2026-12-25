#include<iostream>
using namespace std;
class animal{
    public:
    
    void sound(){
        cout<<"animal makes a sound"<<endl;
    }
};
class dog{
    public:

    void sound(){
        cout<<"dog barks"<<endl;
    }
};

    int main(){
        dog d;
        d.sound(); 
        return 0;
    }
