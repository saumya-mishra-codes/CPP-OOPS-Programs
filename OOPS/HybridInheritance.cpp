#include<iostream>
using namespace std;
class A{
    public:
    void one(){
        cout<<"this is first class"<<endl;
    }
};
    class B : public A{
    public:
    void two(){
        cout<<"this is second class"<<endl;
    }
};
 
    class C : public A{
         public:
        void three(){
          cout<<"this is third class"<<endl; 
        }
    };
     class D : public B, public C{
         public:
        void four(){
          cout<<"this is fourth class"<<endl; 
        }
    };
       int main(){
       B b;
       b.one();
       b.two();
       C c;
       c.one();
       c.three();
       D d;
       d.two();
       d.three();
       d.four();
               return 0;
}