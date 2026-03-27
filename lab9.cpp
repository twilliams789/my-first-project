// Your Name: Tristen Williams
// File Name: lab9.cpp
// Date: 25 March 2026
// Program Description: This program is used to write a recursive program to display repeating astricts

#include <iostream>
#include <iomanip>
using namespace std;

// Function Prototypes
bool isPowerOfTwo(int);
void printFractal(int, int);

int main() {
    int max;
    int shift;
    cout << "Max:";
    cin >> max;
    cout << "Shift:";
    cin >> shift;

    while (!isPowerOfTwo(max) || shift < 0){
        cout << "Error: Max = 2^n, Shift >= 0" << endl;
        cout << "Max:";
        cin >> max;
        cout << "Shift:";
        cin >> shift;
    }
        printFractal(max, shift);
    return 0;
}

// Recursive Function to check if power of 2
bool isPowerOfTwo(int max) {
if (max==1) {
    return true;
}
if (max <= 0 || max % 2 != 0) {
    return false;
}
return isPowerOfTwo(max / 2);
}

void printFractal(int max, int shift) {
    if (max==0) {
       return;
    }
    printFractal(max/2,shift); // Top Recursive Functiom
    for (int i=0; i< shift; i++) { // Loop to p[rint spaces
        cout<<" ";
    }
    for (int i=0; i< max; i++) { // Loop to print stars
        cout<<"*";
    }
    cout << endl;
    printFractal(max/2, shift + max /2); // Bottom Recursive Function 

}


