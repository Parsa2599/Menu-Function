#include <iostream>
#include <string>
#include "utility.h"
using namespace std;


void textProcessor() {
    cin.ignore();

    cout << "=== Text Length ===" << endl;
    cout << "Enter a sentence to analyze: ";
    string input;
    getline(cin, input);
    cout << "Length of sentence is: " << input.length() << " characters." << endl;

}