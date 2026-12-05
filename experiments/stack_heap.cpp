#include <iostream>

using namespace std;

int main(){
    int a = 10;
    int* ptr = new int(20);
    cout<<"Address of a: " << &a << endl;
    cout<<"Address of ptr: " << &ptr<<endl;
    cout<<"Value inside ptr: " << *ptr << endl;
    cout<<"Address of value in heap: " << ptr << endl;
    a = 100;
    *ptr = 200;
    cout<< "a after change: " << a << endl;
    cout<< "ptr val after change: " << *ptr << endl;
    delete ptr;
    ptr = nullptr;
    cout << "ptr after clearing the memory: " << *ptr << endl;
}

