#include <iostream>
#include <cmath>
#include "utility.h"
using namespace std;

void weightconversion() {
    double weight;    
    int choice;
    
    cout << "=== Weight Converter ===" << endl;
    cout << "1. Kg to Pounds" << endl;
    cout << "2. Pounds to Kg" << endl;
    cout << "Choose direction: ";
    cin >> choice;  

    if (choice == 1) {
        cout << "Enter weight in Kg: ";
        cin >> weight;
        double pounds = weight * 2.20462;
        cout << weight << " Kg is " << pounds << " Pounds." << endl;
    } else if (choice == 2) {
        cout << "Enter weight in Pounds: ";
        cin >> weight;
        double kg = weight / 2.20462;
        cout << weight << " Pounds is " << kg << " Kg." << endl;
    } else {
        cout << "Invalid choice." << endl;
    }
}