#include <iostream>
#include <iomanip>
#include "common.h"

using namespace std;

// Global variables defined once here
int totalCalculations = 0;
int domainVisits[8] = {0, 0, 0, 0, 0, 0, 0, 0};

void clearInputBuffer() {
    cin.clear();
    cin.ignore(10000, '\n');
}

int getIntInput(const char* prompt) {
    int value = 0;
    cout << prompt;
    while (!(cin >> value)) {
        if (cin.eof()) {
            return 0;
        }
        cout << "Invalid input! Please enter a whole number: ";
        clearInputBuffer();
    }
    return value;
}

double getDoubleInput(const char* prompt) {
    double value = 0.0;
    cout << prompt;
    while (!(cin >> value)) {
        if (cin.eof()) {
            return 0.0;
        }
        cout << "Invalid input! Please enter a numeric value: ";
        clearInputBuffer();
    }
    return value;
}

void printDivider() {
    cout << "------------------------------------------------------------\n";
}

void printHeader(const char* title) {
    cout << "\n============================================================\n";
    cout << "  " << title << "\n";
    cout << "============================================================\n";
}

bool askRepeatCalculation() {
    char choice;
    while (true) {
        cout << "\nPerform this calculation again? (y/n): ";
        if (!(cin >> choice)) {
            if (cin.eof()) {
                return false;
            }
            clearInputBuffer();
            continue;
        }
        if (choice == 'y' || choice == 'Y') {
            return true;
        } else if (choice == 'n' || choice == 'N') {
            return false;
        } else {
            cout << "Please enter 'y' for yes or 'n' for no.\n";
        }
    }
}
