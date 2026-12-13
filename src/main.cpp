#include <iostream>
#include "matrix.hpp"
#include <stdexcept>

using namespace std;

int main(){
    // Matrix m(2,3);
    // m.set(0, 0, 10);
    // m.set(0, 1, 20);
    // m.set(0, 2, 30);

    // m.set(1, 0, 40);
    // m.set(1, 1, 50);
    // m.set(1, 2, 60);

    // m.display();

    // cout << "Element at (1, 2): " << m.get(1, 2) << '\n';
    // try{
    //     cout << m.get(5, 2) << '\n';
    // }
    // catch(const out_of_range& e){
    //     cout << "Error: " << e.what() << '\n';
    // }

    // Matrix a(2, 3);

    // a.set(0, 0, 10);
    // a.set(0, 1, 20);
    // a.set(0, 2, 30);

    // Matrix b = a;  // Copy constructor gets called

    // b.set(0, 0, 999);

    // cout << "Original Matrix:\n";
    // a.display();

    // cout << "Copied Matrix:\n";
    // b.display();

    // return 0;

    Matrix a(2, 3);
    Matrix b(3, 3);

    a.set(0, 0, 10);
    a.set(0, 1, 20);

    b = a;

    b.set(0, 0, 999);

    cout << "Original Matrix:\n";
    a.display();

    cout << "Assigned Matrix:\n";
    b.display();

    // a = a;

    // cout << "After self-assignment:\n";
    // a.display();
}