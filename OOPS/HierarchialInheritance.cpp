#include<iostream>
using namespace std;
class Prayagraj{
    public:
    void education(){
        cout<<"i am pursuing my bachelor's in Prayagraj"<<endl;
    }
};
class BBS: public Prayagraj{
    public:
    void college(){
        cout<<"I study in BBS"<<endl;
    }
};
 
    class course : public Prayagraj{
         public:
        void degree(){
          cout<<"I am pursuing BCA"<<endl; 
        }
    };
       int main(){
       course c;
       BBS b;
       c.education();
       c.degree();
       b.education();
       b.college();
               return 0;
}