#include <iostream>

using namespace std;

int main(){
    int a = 10;
    int b = 20;
    double c = 3.14;
    cout << "Value of a: "<< a << endl;
    cout << "Value of b: "<< b << endl;
    cout << "Value of c: "<< c << endl;
    cout << "Memory Address of a: "<< &a << endl;
    cout << "Memory Address of b: "<< &b << endl;
    cout << "Memory Address of c: "<< &c <<endl;
    cout << "Size of a: " << sizeof(a) << endl;
    cout << "Size of b: " << sizeof(b)<< endl;
    cout << "Size of c: " << sizeof(c)<<endl;
}