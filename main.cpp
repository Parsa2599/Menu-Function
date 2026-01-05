#include <iostream>
#include <limits>
#include "utility.h"
using namespace std;

void displayMenu() {
    cout << "Menu Options:" << endl;
    cout << "1. Converter Utility Function" << endl;
    cout << "2. Calculator Utility Function" << endl;
    cout << "3. Processor Utility Function" << endl;
    cout << "4. Weight Utility Function" << endl;
    cout << "5. Exit Program" << endl;
    cout << "Please enter your choice: ";
}

int main(){
    bool running = true;
    // Main loop
    while(running){
        displayMenu();
        int choice;
        cin >> choice;

        if(cin.fail()){
            cin.clear(); 
            cin.ignore(numeric_limits<streamsize>::max(), '\n'); 
            cout << "Invalid input. Please enter a number between 1 and 5." << endl;
            continue;
        }

        if (choice == 1) {
            cout << "Converter Utility Function selected." << endl;
            distanceconversion();
        } else if (choice == 2) {
            cout << "Calculator Utility Function selected." << endl;
            calculatorutility();
        } else if (choice == 3) {
            cout << "Processor Utility Function selected." << endl;
            textProcessor();
        } else if (choice == 4) {
            cout << "Weight Utility Function selected." << endl;
            weightconversion();
        } else if (choice == 5) {
            cout << "Exiting program." << endl;
            running = false;
        } else {
            cout << "Invalid choice. Please select a number between 1 and 5." << endl;
        }
    }
}   