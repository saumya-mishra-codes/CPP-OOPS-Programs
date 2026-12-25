#include<iostream>
using namespace std;
class loading{
    public:
    
    void sum(string a,string b){
        cout<<a+b<<endl;
    }

    void sum(int a,int b){
        cout<<a+b<<endl;
    }

    void sum(int a,int b,int c){
        cout<<a+b+c<<endl;
    }
    };

    int main(){
        loading a;
        a.sum("saumya"," mishra");
        a.sum(5,88);
        a.sum(45,545,55);
        return 0;
    }
