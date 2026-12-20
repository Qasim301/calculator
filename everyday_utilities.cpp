#include <iostream>
#include <iomanip>
#include "common.h"
#include "everyday_utilities.h"

using namespace std;


// Counts how many times this menu is opened
int menuVisitCount = 0;


// =====================================================
// TEMPERATURE CONVERTER
// =====================================================
void temperatureConverter() {

    cout << "\n========================================\n";
    cout << "         TEMPERATURE CONVERTER\n";
    cout << "========================================\n";

    cout << "Select Conversion Direction:\n";
    cout << "1. Celsius to Fahrenheit\n";
    cout << "2. Fahrenheit to Celsius\n";

    int option;

    cout << "Enter option (1-2): ";
    cin >> option;

    // Validate option
    while (option < 1 || option > 2) {
        cout << "Invalid option! Enter 1 or 2: ";
        cin >> option;
    }

    cout << fixed << setprecision(2);


    // Celsius to Fahrenheit
    if (option == 1) {

        cout << "\nFormula: F = (C x 9 / 5) + 32\n";

        double celsius;

        cout << "Enter temperature in Celsius: ";
        cin >> celsius;

        // Validate temperature
        while (celsius < -273.15) {
            cout << "Temperature cannot be below -273.15 C.\n";
            cout << "Enter temperature again: ";
            cin >> celsius;
        }

        double fahrenheit = (celsius * 9.0 / 5.0) + 32.0;

        cout << "\n----------------------------------------\n";

        cout << "Result: " << celsius << " C = "
             << fahrenheit << " F\n";

        cout << "Explanation: Multiplied Celsius by 9/5 and added 32.\n";

        totalCalculations = totalCalculations + 1;
    }


    // Fahrenheit to Celsius
    else if (option == 2) {

        cout << "\nFormula: C = (F - 32) x 5 / 9\n";

        double fahrenheit;

        cout << "Enter temperature in Fahrenheit: ";
        cin >> fahrenheit;

        // Validate temperature
        while (fahrenheit < -459.67) {
            cout << "Temperature cannot be below -459.67 F.\n";
            cout << "Enter temperature again: ";
            cin >> fahrenheit;
        }

        double celsius = (fahrenheit - 32.0) * 5.0 / 9.0;

        cout << "\n----------------------------------------\n";

        cout << "Result: " << fahrenheit << " F = "
             << celsius << " C\n";

        cout << "Explanation: Subtracted 32 and multiplied by 5/9.\n";

        totalCalculations = totalCalculations + 1;
    }
}


// =====================================================
// HEIGHT CONVERTER
// =====================================================
void heightConverter() {

    cout << "\n========================================\n";
    cout << "             HEIGHT CONVERTER\n";
    cout << "========================================\n";

    cout << "Select Conversion Direction:\n";
    cout << "1. Feet and Inches to Centimetres\n";
    cout << "2. Centimetres to Feet and Inches\n";

    int option;

    cout << "Enter option (1-2): ";
    cin >> option;

    // Validate option
    while (option < 1 || option > 2) {
        cout << "Invalid option! Enter 1 or 2: ";
        cin >> option;
    }

    cout << fixed << setprecision(2);


    // Feet and Inches to Centimetres
    if (option == 1) {

        cout << "\nFormula: cm = ((feet x 12) + inches) x 2.54\n";

        int feet;
        double inches;

        cout << "Enter feet: ";
        cin >> feet;

        // Validate feet
        while (feet < 0) {
            cout << "Feet cannot be negative. Enter again: ";
            cin >> feet;
        }

        cout << "Enter inches: ";
        cin >> inches;

        // Validate inches
        while (inches < 0 || inches >= 12) {
            cout << "Inches must be between 0 and 11.99.\n";
            cout << "Enter inches again: ";
            cin >> inches;
        }

        double totalInches = (feet * 12) + inches;

        double cm = totalInches * 2.54;

        cout << "\n----------------------------------------\n";

        cout << "Result: " << feet << " ft " << inches
             << " in = " << cm << " cm\n";

        cout << "Explanation: Converted feet into inches and multiplied by 2.54.\n";

        totalCalculations = totalCalculations + 1;
    }


    // Centimetres to Feet and Inches
    else if (option == 2) {

        cout << "\nFormula: total inches = cm / 2.54\n";

        double cm;

        cout << "Enter height in centimetres: ";
        cin >> cm;

        // Validate height
        while (cm < 0) {
            cout << "Height cannot be negative. Enter again: ";
            cin >> cm;
        }

        double totalInches = cm / 2.54;

        // Get complete feet
        int feet = totalInches / 12;

        // Get remaining inches
        double inches = totalInches - (feet * 12);

        cout << "\n----------------------------------------\n";

        cout << "Result: " << cm << " cm = "
             << feet << " ft " << inches << " in\n";

        cout << "Explanation: Converted centimetres into inches, then separated feet and remaining inches.\n";

        totalCalculations = totalCalculations + 1;
    }
}


// =====================================================
// WEIGHT AND DISTANCE CONVERTER
// =====================================================
void weightAndDistanceConverter() {

    cout << "\n========================================\n";
    cout << "      WEIGHT AND DISTANCE CONVERTER\n";
    cout << "========================================\n";

    cout << "Select Conversion Type:\n";
    cout << "1. Kilograms to Pounds\n";
    cout << "2. Pounds to Kilograms\n";
    cout << "3. Kilometres to Miles\n";
    cout << "4. Miles to Kilometres\n";

    int option;

    cout << "Enter option (1-4): ";
    cin >> option;

    // Validate option
    while (option < 1 || option > 4) {
        cout << "Invalid option! Enter 1 to 4: ";
        cin >> option;
    }

    cout << fixed << setprecision(2);


    // Kilograms to Pounds
    if (option == 1) {

        cout << "\nFormula: lb = kg x 2.20462\n";

        double kg;

        cout << "Enter weight in kilograms: ";
        cin >> kg;

        // Validate weight
        while (kg < 0) {
            cout << "Weight cannot be negative. Enter again: ";
            cin >> kg;
        }

        double lb = kg * 2.20462;

        cout << "\n----------------------------------------\n";

        cout << "Result: " << kg << " kg = " << lb << " lb\n";

        cout << "Explanation: 1 kilogram is approximately 2.20462 pounds.\n";

        totalCalculations = totalCalculations + 1;
    }


    // Pounds to Kilograms
    else if (option == 2) {

        cout << "\nFormula: kg = lb / 2.20462\n";

        double lb;

        cout << "Enter weight in pounds: ";
        cin >> lb;

        // Validate weight
        while (lb < 0) {
            cout << "Weight cannot be negative. Enter again: ";
            cin >> lb;
        }

        double kg = lb / 2.20462;

        cout << "\n----------------------------------------\n";

        cout << "Result: " << lb << " lb = " << kg << " kg\n";

        cout << "Explanation: Divided pounds by 2.20462 to get kilograms.\n";

        totalCalculations = totalCalculations + 1;
    }


    // Kilometres to Miles
    else if (option == 3) {

        cout << "\nFormula: mi = km x 0.621371\n";

        double km;

        cout << "Enter distance in kilometres: ";
        cin >> km;

        // Validate distance
        while (km < 0) {
            cout << "Distance cannot be negative. Enter again: ";
            cin >> km;
        }

        double mi = km * 0.621371;

        cout << "\n----------------------------------------\n";

        cout << "Result: " << km << " km = " << mi << " mi\n";

        cout << "Explanation: 1 kilometre is approximately 0.621371 miles.\n";

        totalCalculations = totalCalculations + 1;
    }


    // Miles to Kilometres
    else if (option == 4) {

        cout << "\nFormula: km = mi / 0.621371\n";

        double mi;

        cout << "Enter distance in miles: ";
        cin >> mi;

        // Validate distance
        while (mi < 0) {
            cout << "Distance cannot be negative. Enter again: ";
            cin >> mi;
        }

        double km = mi / 0.621371;

        cout << "\n----------------------------------------\n";

        cout << "Result: " << mi << " mi = " << km << " km\n";

        cout << "Explanation: Divided miles by 0.621371 to get kilometres.\n";

        totalCalculations = totalCalculations + 1;
    }
}


// =====================================================
// EVERYDAY UTILITIES MAIN MENU
// =====================================================
void everydayUtilitiesMenu() {

    // Count menu visits
    menuVisitCount = menuVisitCount + 1;

    domainVisits[0] = menuVisitCount;

    int choice = 0;

    // Repeat menu until user selects 4
    while (choice != 4) {

        cout << "\n========================================\n";
        cout << "       DOMAIN 1: EVERYDAY UTILITIES\n";
        cout << "========================================\n";

        cout << "Menu Opened: " << menuVisitCount << " time(s)\n";

        cout << "\n----------------------------------------\n";

        cout << "1. Temperature Converter\n";
        cout << "2. Height Converter\n";
        cout << "3. Weight and Distance Converter\n";
        cout << "4. Return to Homepage\n";

        cout << "\n----------------------------------------\n";

        cout << "Enter your choice: ";
        cin >> choice;

        // Validate menu choice
        while (choice < 1 || choice > 4) {
            cout << "Invalid choice! Please select 1-4: ";
            cin >> choice;
        }


        // Select converter using switch
        switch (choice) {

            // Temperature Converter
            case 1: {

                char again = 'y';

                while (again == 'y' || again == 'Y') {

                    temperatureConverter();

                    cout << "\nDo you want another calculation? (y/n): ";
                    cin >> again;
                }

                break;
            }


            // Height Converter
            case 2: {

                char again = 'y';

                while (again == 'y' || again == 'Y') {

                    heightConverter();

                    cout << "\nDo you want another calculation? (y/n): ";
                    cin >> again;
                }

                break;
            }


            // Weight and Distance Converter
            case 3: {

                char again = 'y';

                while (again == 'y' || again == 'Y') {

                    weightAndDistanceConverter();

                    cout << "\nDo you want another calculation? (y/n): ";
                    cin >> again;
                }

                break;
            }


            // Return to Homepage
            case 4: {

                cout << "\nReturning to NEXUS Homepage...\n";

                break;
            }
        }
    }
}
/* #include <iostream>
#include <iomanip>
#include "common.h"
#include "everyday_utilities.h"

using namespace std;

void temperatureConverter() {
    printHeader("TEMPERATURE CONVERTER");
    cout << "Select Conversion Direction:\n";
    cout << "  1. Celsius to Fahrenheit\n";
    cout << "  2. Fahrenheit to Celsius\n";

    int option = getIntInput("Enter option (1-2): ");
    cout << fixed << setprecision(2);

    if (option == 1) {
        cout << "\nFormula: F = (C x 9 / 5) + 32\n\n";
        double celsius = getDoubleInput("Enter temperature in Celsius (C): ");

        if (celsius < -273.15) {
            cout << "\nError: Temperature cannot be below absolute zero (-273.15 C).\n";
            return;
        }

        double fahrenheit = (celsius * 9.0 / 5.0) + 32.0;
        printDivider();
        cout << "Result: " << celsius << " C = " << fahrenheit << " F\n";
        cout << "Explanation: Multiplied Celsius by 9/5 (1.8) and added 32.\n";
        totalCalculations++;
    } else if (option == 2) {
        cout << "\nFormula: C = (F - 32) x 5 / 9\n\n";
        double fahrenheit = getDoubleInput("Enter temperature in Fahrenheit (F): ");

        if (fahrenheit < -459.67) {
            cout << "\nError: Temperature cannot be below absolute zero (-459.67 F).\n";
            return;
        }

        double celsius = (fahrenheit - 32.0) * 5.0 / 9.0;
        printDivider();
        cout << "Result: " << fahrenheit << " F = " << celsius << " C\n";
        cout << "Explanation: Subtracted 32 from Fahrenheit and multiplied by 5/9.\n";
        totalCalculations++;
    } else {
        cout << "\nInvalid option! Please choose 1 or 2.\n";
    }
}

void heightConverter() {
    printHeader("HEIGHT CONVERTER");
    cout << "Select Conversion Direction:\n";
    cout << "  1. Feet and Inches to Centimetres\n";
    cout << "  2. Centimetres to Feet and Inches\n";

    int option = getIntInput("Enter option (1-2): ");
    cout << fixed << setprecision(2);

    if (option == 1) {
        cout << "\nFormula: cm = ((feet x 12) + inches) x 2.54\n\n";
        int feet = getIntInput("Enter feet (non-negative integer): ");
        double inches = getDoubleInput("Enter inches (0 to 11.99): ");

        if (feet < 0 || inches < 0.0 || inches >= 12.0) {
            cout << "\nError: Feet must be >= 0 and inches must be between 0 and 12.\n";
            return;
        }

        double totalInches = (feet * 12.0) + inches;
        double cm = totalInches * 2.54;
        printDivider();
        cout << "Result: " << feet << " ft " << inches << " in = " << cm << " cm\n";
        cout << "Explanation: Converted feet to inches (1 ft = 12 in), then multiplied by 2.54.\n";
        totalCalculations++;
    } else if (option == 2) {
        cout << "\nFormula: total inches = cm / 2.54; feet = total inches / 12\n\n";
        double cm = getDoubleInput("Enter height in centimetres (cm): ");

        if (cm < 0.0) {
            cout << "\nError: Height cannot be negative.\n";
            return;
        }

        double totalInches = cm / 2.54;
        int feet = static_cast<int>(totalInches / 12.0);
        double inches = totalInches - (feet * 12.0);

        printDivider();
        cout << "Result: " << cm << " cm = " << feet << " ft " << inches << " in\n";
        cout << "Explanation: Divided centimetres by 2.54 to get inches, then separated into feet and remaining inches.\n";
        totalCalculations++;
    } else {
        cout << "\nInvalid option! Please choose 1 or 2.\n";
    }
}

void weightAndDistanceConverter() {
    printHeader("WEIGHT AND DISTANCE CONVERTER");
    cout << "Select Conversion Type:\n";
    cout << "  1. Kilograms (kg) to Pounds (lb)\n";
    cout << "  2. Pounds (lb) to Kilograms (kg)\n";
    cout << "  3. Kilometres (km) to Miles (mi)\n";
    cout << "  4. Miles (mi) to Kilometres (km)\n";

    int option = getIntInput("Enter option (1-4): ");
    cout << fixed << setprecision(2);

    switch (option) {
        case 1: {
            cout << "\nFormula: lb = kg x 2.20462\n\n";
            double kg = getDoubleInput("Enter weight in kilograms (kg): ");
            if (kg < 0.0) {
                cout << "\nError: Weight cannot be negative.\n";
                return;
            }
            double lb = kg * 2.20462;
            printDivider();
            cout << "Result: " << kg << " kg = " << lb << " lb\n";
            cout << "Explanation: 1 kilogram equals approximately 2.20462 pounds.\n";
            totalCalculations++;
            break;
        }
        case 2: {
            cout << "\nFormula: kg = lb / 2.20462\n\n";
            double lb = getDoubleInput("Enter weight in pounds (lb): ");
            if (lb < 0.0) {
                cout << "\nError: Weight cannot be negative.\n";
                return;
            }
            double kg = lb / 2.20462;
            printDivider();
            cout << "Result: " << lb << " lb = " << kg << " kg\n";
            cout << "Explanation: Divided pounds by 2.20462 to convert to kilograms.\n";
            totalCalculations++;
            break;
        }
        case 3: {
            cout << "\nFormula: mi = km x 0.621371\n\n";
            double km = getDoubleInput("Enter distance in kilometres (km): ");
            if (km < 0.0) {
                cout << "\nError: Distance cannot be negative.\n";
                return;
            }
            double mi = km * 0.621371;
            printDivider();
            cout << "Result: " << km << " km = " << mi << " mi\n";
            cout << "Explanation: 1 kilometre equals approximately 0.621371 miles.\n";
            totalCalculations++;
            break;
        }
        case 4: {
            cout << "\nFormula: km = mi / 0.621371\n\n";
            double mi = getDoubleInput("Enter distance in miles (mi): ");
            if (mi < 0.0) {
                cout << "\nError: Distance cannot be negative.\n";
                return;
            }
            double km = mi / 0.621371;
            printDivider();
            cout << "Result: " << mi << " mi = " << km << " km\n";
            cout << "Explanation: Divided miles by 0.621371 to convert to kilometres.\n";
            totalCalculations++;
            break;
        }
        default:
            cout << "\nInvalid option! Please choose 1 to 4.\n";
            break;
    }
}

void everydayUtilitiesMenu() {
    static int menuVisits = 0;
    menuVisits++;
    domainVisits[0] = menuVisits;

    int choice = 0;

    do {
        printHeader("DOMAIN 1: EVERYDAY UTILITIES");
        cout << "Menu Opened: " << menuVisits << " time(s)\n";
        printDivider();
        cout << "  1. Temperature Converter (C <-> F)\n";
        cout << "  2. Height Converter (ft/in <-> cm)\n";
        cout << "  3. Weight & Distance Converter (kg/lb, km/mi)\n";
        cout << "  4. Return to Homepage\n";
        printDivider();

        choice = getIntInput("Select a calculator (1-4): ");
        if (cin.eof()) {
            break;
        }

        switch (choice) {
            case 1:
                do {
                    temperatureConverter();
                } while (askRepeatCalculation());
                break;
            case 2:
                do {
                    heightConverter();
                } while (askRepeatCalculation());
                break;
            case 3:
                do {
                    weightAndDistanceConverter();
                } while (askRepeatCalculation());
                break;
            case 4:
                cout << "\nReturning to NEXUS Homepage...\n";
                break;
            default:
                cout << "\nInvalid menu selection! Please choose 1-4.\n";
                break;
        }
    } while (choice != 4);
}
*/
