#include <iostream>
#include <cmath>
#include "utility.h"
using namespace std;

void distanceconversion() {
    double distance;    
    int choice;
    
    cout << "=== Distance Converter ===" << endl;
    cout << "1. Km to Miles" << endl;
    cout << "2. Miles to Km" << endl;
    cout << "Choose direction: ";
    cin >> choice;  

    if (choice == 1) {
        cout << "Enter distance in Km: ";
        cin >> distance;
        double miles = distance * 0.621371;
        cout << distance << " Km is " << miles << " Miles." << endl;
    } else if (choice == 2) {
        cout << "Enter distance in Miles: ";
        cin >> distance;
        double km = distance / 0.621371;
        cout << distance << " Miles is " << km << " Km." << endl;
    } else {
        cout << "Invalid choice." << endl;
    }
}