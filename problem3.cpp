#include <iostream>
using namespace std;

int* makeNumbers(int size) {
    int *nums = new int[size];
    for (int i = 0; i < size; i++) {
        nums[i] = rand();
    }
    return nums;
}

int main() {

    int *data = makeNumbers(100);

    cout << "Odd index elements:" << endl;
    for (int i = 1; i < 100; i += 2) {
        cout << "data[" << i << "] = " << data[i] << endl;
    }

    cout << "\nIndexes multiple of 3 and 5:" << endl;
    for (int i = 0; i < 100; i++) {
        if (i % 3 == 0 && i % 5 == 0) {
            cout << "data[" << i << "] = " << data[i] << endl;
        }
    }

    cout << "\nAll values:" << endl;
    for (int i = 0; i < 100; i++) {
        cout << data[i] << endl;
    }

    delete[] data;

    return 0;
}