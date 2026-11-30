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

    int *ptr = &a;
    cout << "Address of a: " << &a << endl;
    cout << "Value of pointer: " << ptr << endl;
    cout << "Value which the pointer points to: " << *ptr<< endl;
    cout << "Address of the pointer: " << &ptr<< endl;

    *ptr = 50;
    cout << "Value of a after change: "<<*ptr<<endl;
    
    ptr = &b;
    cout << "Value pointer points to: " << *ptr << endl;
    cout << "Value stored in pointer: " << ptr << endl;
    cout << "Address of b: " << &b << endl;

    *ptr = 100;
    cout << "Value after the change in pointer: " << *ptr << endl;
}