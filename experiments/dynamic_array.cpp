#include <iostream>

using namespace std;

int main(){
    int n;
    cout << "Please enter array size: ";
    cin >> n;
    if(n>0){
        int *arr = new int[n];
        for(int i = 0; i<n; i++){
            cout << "Enter element " << i << ": ";
            cin >> arr[i]; 
        }
        for(int i = 0; i<n; i++){
            cout << "Element " << i << ": " << arr[i] << endl;
            cout << "Memory address of Element " << i << ": " << &arr[i] << endl;
        }
        if(n>=3){
            *(arr+2) = 300;
            for(int i = 0; i<n; i++){
                cout << "Element " << i << ": " << arr[i] << endl;
            }
        }
        delete[] arr;
        arr = nullptr;
    }
}