#include<iostream>
using namespace std;
inline int square(int n){
    return n*n;
}
int main(){
    int n;
    cout<<"enter num :";
    cin>>n;
    square(n);
    cout<<"square :"<<square(n)<<endl;
}