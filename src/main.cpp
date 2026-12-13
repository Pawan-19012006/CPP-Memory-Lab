
#include <iostream>
#include <cassert>
#include <stdexcept>
#include "matrix.hpp"

using namespace std;

int main() {

    cout << "========== MATRIX TESTS ==========\n";

    // TEST 1: Constructor and default initialization
    cout << "\n[TEST 1] Constructor\n";

    Matrix a(2, 3);

    assert(a.get(0, 0) == 0);
    assert(a.get(1, 2) == 0);

    cout << "Constructor passed!\n";


    // TEST 2: Set and get
    cout << "\n[TEST 2] Set and Get\n";

    a.set(0, 0, 10);
    a.set(0, 1, 20);
    a.set(1, 2, 30);

    assert(a.get(0, 0) == 10);
    assert(a.get(0, 1) == 20);
    assert(a.get(1, 2) == 30);

    cout << "Set and Get passed!\n";


    // TEST 3: Copy constructor and deep copy
    cout << "\n[TEST 3] Copy Constructor\n";

    Matrix b(a);

    assert(b.get(0, 0) == 10);

    b.set(0, 0, 999);

    assert(a.get(0, 0) == 10);
    assert(b.get(0, 0) == 999);

    cout << "Copy constructor and deep copy passed!\n";


    // TEST 4: Copy assignment with different dimensions
    cout << "\n[TEST 4] Copy Assignment\n";

    Matrix c(3, 3);

    c = a;

    assert(c.get(0, 0) == 10);
    assert(c.get(1, 2) == 30);

    c.set(0, 0, 500);

    assert(a.get(0, 0) == 10);
    assert(c.get(0, 0) == 500);

    cout << "Copy assignment and deep copy passed!\n";


    // TEST 5: Self-assignment
    cout << "\n[TEST 5] Self Assignment\n";

    a = a;

    assert(a.get(0, 0) == 10);
    assert(a.get(1, 2) == 30);

    cout << "Self-assignment passed!\n";


    // TEST 6: Assignment chaining
    cout << "\n[TEST 6] Assignment Chaining\n";

    Matrix d(1, 1);
    Matrix e(1, 1);

    d = e = a;

    assert(d.get(0, 0) == 10);
    assert(e.get(0, 0) == 10);

    cout << "Assignment chaining passed!\n";


    // TEST 7: Out-of-bounds access
    cout << "\n[TEST 7] Bounds Checking\n";

    bool boundsCaught = false;

    try {
        a.get(5, 2);
    }
    catch (const out_of_range&) {
        boundsCaught = true;
    }

    assert(boundsCaught);

    cout << "Bounds checking passed!\n";


    // TEST 8: Invalid dimensions
    cout << "\n[TEST 8] Invalid Dimensions\n";

    bool invalidDimensionsCaught = false;

    try {
        Matrix invalid(0, 3);
    }
    catch (const invalid_argument&) {
        invalidDimensionsCaught = true;
    }

    assert(invalidDimensionsCaught);

    cout << "Invalid dimensions test passed!\n";


    cout << "\n========== ALL TESTS PASSED ==========\n";

    return 0;
}
