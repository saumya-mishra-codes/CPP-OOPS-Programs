#include<iostream>
using namespace std;
void fun(){//without using satic keyword
    int x=0;
    cout<<"x:"<<x<<endl;
    x++;
}
void star(){//using satic keyword
    static int x=0;
    cout<<"x:"<<x<<endl;
    x++;
}
int main(){
    fun();
    fun();
    fun();
    cout<<endl;
    star();
    star();
    star();
   return 0;
}