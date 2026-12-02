#include <iostream>

using namespace std;

int main(){
    int arr[] = {10,20,30,40,50};
    for(int i = 0; i<5; i++){
        cout << "Index: " << i << "\nValue: " << arr[i] << "\nMemory Address: " << &arr[i] << endl;
        cout << "=========" << endl;
    }

    int *ptr = arr;
    cout << "Address: " << &ptr << ", Value: " << *ptr << endl;
    cout << "Address: " << (ptr+1) << ", Value: " << *(ptr+1) << endl;
    cout << "Address: " << (ptr+2) << ", Value: " << *(ptr+2) << endl;
    cout << "Address: " << (ptr+3) << ", Value: " << *(ptr+3) << endl;
    cout << "Address: " << (ptr+4) << ", Value: " << *(ptr+4) << endl;

    *(ptr+1) = 200;
    *(ptr+3) = 400;
    for(int i = 0; i<5; i++){
        cout << "Value: " << *(ptr + i) << endl;
    }

    for(int i = 0; i<5; i++){
        cout << "Array Indexing: " << arr[i] << ", Pointer Indexing:" << *(ptr + i) << endl;
    }
}