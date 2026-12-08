#include <iostream>
using namespace std;
int main() {
    double a,b,c;
    cout<< "nhap a: ";
    cin>> a;
    cout<< "nhap b: ";
    cin>> b;
    cout<< "nhap c: ";
    cin>> c;
    a= a + b;
    b= a - b;
    c= a - b;
    cout<< "a = " << a << ", b = " << b << ", c = " << c << endl;
    return 0;
    
}