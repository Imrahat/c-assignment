#include<iostream>
using namespace std;

class ComplexNUmber{
    public:
    int real;
    int imag;

    ComplexNUmber(int r=0,int i=0){
        real = r;
        imag = i;
    };
    friend ComplexNUmber operator*(ComplexNUmber c,ComplexNUmber c1);
};
ComplexNUmber operator*(ComplexNUmber c,ComplexNUmber c1){
  ComplexNUmber temp;
  temp.real = (c.real * c1.real) -(c.imag * c1.imag);
  temp.imag = (c.real * c1.imag) + (c.imag * c1.real);
  return temp;
};
int main(){
    ComplexNUmber c1(2,5),c2(3,3),c3;
    c3 = c1 * c2;
    //c3 = operator*(c1, c2);
    cout<<c3.real <<"+"<<c3.imag<<"i";
}