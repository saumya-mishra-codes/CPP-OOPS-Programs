#include<iostream>
using namespace std;
class a{
    private:
    int x=100;
    public:
    friend void show(a obj);
};
void show(a obj){
    cout<<"value of x :"<<obj.x<<endl;
}
int main(){
    a obj;
    show(obj);
    return 0;
}