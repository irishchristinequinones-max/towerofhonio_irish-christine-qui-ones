#include <iostream>
using namespace std;

// Recursive function
void towerOfHanoi(int disks, char source, char destination, char auxiliary) {

    if (disks == 0)
        return;

    // Move n-1 disks from source to auxiliary
    towerOfHanoi(disks - 1, source, auxiliary, destination);

    // Move the nth disk
    cout << "Move disk " << disks 
         << " from " << source 
         << " to " << destination << endl;

    // Move n-1 disks from auxiliary to destination
    towerOfHanoi(disks - 1, auxiliary, destination, source);
}

int main() {
    int numberOfDisks;

    cout << "Enter number of disks: ";
    cin >> numberOfDisks;

    cout << "\nSteps:\n";

    // A = source, C = destination, B = auxiliary
    towerOfHanoi(numberOfDisks, 'A', 'C', 'B');

    cout << "\nTotal moves: " 
         << ((1 << numberOfDisks) - 1) << endl;

    return 0;
}