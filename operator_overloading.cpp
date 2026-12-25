#include<iostream>
using namespace std;
class fraction{
    public:

    int num;
    int den;

    fraction(int num,int den){
        this->num=num;
        this->den=den;
    }

    void display(){
        cout<<num<<"/"<<den<<endl;
    }

    fraction operator+(fraction f){
        int newNum=this->num*f.den+f.num*this->den;
        int newDen=this->den*f.den;
        fraction ans(newNum,newDen);
        return ans;
    }

    fraction operator-(fraction f){
        int newNum=this->num*f.den-f.num*this->den;
        int newDen=this->den*f.den;
        fraction ans(newNum,newDen);
        return ans;
    }

    fraction operator*(fraction f){
        int newNum=this->num*f.den;
        int newDen=this->den*f.num;
        fraction ans(newNum,newDen);
        return ans;
    }

    fraction operator/(fraction f){
        int newNum=this->num*f.den;
        int newDen=this->den*f.num;
        fraction ans(newNum,newDen);
        return ans;
    }
};

    int main(){
        fraction f1(1,2);
        fraction f2(2,4);
        fraction f3=f1+f2;
        fraction f4=f1-f2;
        fraction f5=f1*f2;
        fraction f6=f1/f2;
        f1.display();
        f2.display();
        f3.display();
        f4.display();
        f5.display();
        f6.display();
        return 0;
    }
