#include <iostream>
using namespace std;

int main() {

    // pointer variables
    double *numPtr;
    double *listPtr;

    // allocate memory
    numPtr = new double;
    listPtr = new double[10];

    // input value
    cout << "Enter a number: ";
    cin >> *numPtr;
    cout << "Value entered: " << *numPtr << endl;

    // fill array with 1.0
    for (int i = 0; i < 10; i++) {
        listPtr[i] = 1.0;
    }

    cout << "Array: ";
    for (int i = 0; i < 10; i++) {
        cout << listPtr[i] << " ";
    }
    cout << endl;

    // free memory
    delete numPtr;
    delete[] listPtr;

    return 0;
}