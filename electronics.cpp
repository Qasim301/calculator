#include <iostream>
#include <iomanip>
#include "common.h"
#include "electronics.h"

using namespace std;


// Counts how many times this menu is opened
int electronicsMenuVisitCount = 0;


// =====================================================
// OHM'S LAW CALCULATOR
// =====================================================
void ohmsLawCalculator() {

    cout << "\n============================================\n";
    cout << "             OHM'S LAW CALCULATOR\n";
    cout << "============================================\n";

    cout << "Select Quantity to Calculate:\n";
    cout << "1. Voltage (V = I x R)\n";
    cout << "2. Current (I = V / R)\n";
    cout << "3. Resistance (R = V / I)\n";

    int option;

    cout << "\nEnter option (1-3): ";
    cin >> option;

    while (option < 1 || option > 3) {

        cout << "Invalid option! Enter 1 to 3: ";
        cin >> option;

    }

    cout << fixed << setprecision(3);

    if (option == 1) {

        cout << "\nFormula: V = I x R\n";

        double current, resistance;

        cout << "\nEnter current I (Amperes, A): ";
        cin >> current;

        cout << "Enter resistance R (Ohms): ";
        cin >> resistance;

        if (resistance < 0) {

            cout << "\nError: Resistance cannot be negative.\n";

            return;

        }

        double voltage = current * resistance;

        cout << "\n--------------------------------------------\n";

        cout << "Formula: V = I x R\n";
        cout << "Substitution: V = " << current << " x " << resistance << "\n";

        cout << "Result: Voltage = " << voltage << " V\n";

        cout << "Explanation: Voltage equals current multiplied by resistance.\n";

    }

    else if (option == 2) {

        cout << "\nFormula: I = V / R\n";

        double voltage, resistance;

        cout << "\nEnter voltage V (Volts, V): ";
        cin >> voltage;

        cout << "Enter resistance R (Ohms): ";
        cin >> resistance;

        if (resistance <= 0) {

            cout << "\nError: Resistance must be greater than zero.\n";

            return;

        }

        double current = voltage / resistance;

        cout << "\n--------------------------------------------\n";

        cout << "Formula: I = V / R\n";
        cout << "Substitution: I = " << voltage << " / " << resistance << "\n";

        cout << "Result: Current = " << current << " A\n";

        cout << "Explanation: Current equals voltage divided by resistance.\n";

    }

    else {

        cout << "\nFormula: R = V / I\n";

        double voltage, current;

        cout << "\nEnter voltage V (Volts, V): ";
        cin >> voltage;

        cout << "Enter current I (Amperes, A): ";
        cin >> current;

        if (current == 0) {

            cout << "\nError: Current cannot be zero.\n";

            return;

        }

        double resistance = voltage / current;

        if (resistance < 0) {

            cout << "\nError: Resistance cannot be negative.\n";

            return;

        }

        cout << "\n--------------------------------------------\n";

        cout << "Formula: R = V / I\n";
        cout << "Substitution: R = " << voltage << " / " << current << "\n";

        cout << "Result: Resistance = " << resistance << " Ohms\n";

        cout << "Explanation: Resistance equals voltage divided by current.\n";

    }

    totalCalculations = totalCalculations + 1;

}


// =====================================================
// ELECTRICAL POWER CALCULATOR
// =====================================================
void electricalPowerCalculator() {

    cout << "\n============================================\n";
    cout << "         ELECTRICAL POWER CALCULATOR\n";
    cout << "============================================\n";

    cout << "Formula: P = V x I\n";

    double voltage, current;

    cout << "\nEnter voltage V (Volts, V): ";
    cin >> voltage;

    cout << "Enter current I (Amperes, A): ";
    cin >> current;

    double power = voltage * current;

    cout << fixed << setprecision(3);

    cout << "\n--------------------------------------------\n";

    cout << "Formula: P = V x I\n";

    cout << "Substitution: P = " << voltage << " x " << current << "\n";

    cout << "Result: Electrical Power = " << power << " W\n";

    cout << "Explanation: Electrical power is the product of voltage and current.\n";

    totalCalculations = totalCalculations + 1;

}


// =====================================================
// EQUIVALENT RESISTANCE CALCULATOR
// =====================================================
void equivalentResistanceCalculator() {

    cout << "\n============================================\n";
    cout << "       EQUIVALENT RESISTANCE CALCULATOR\n";
    cout << "============================================\n";

    cout << "Select Circuit Configuration:\n";
    cout << "1. Series Connection\n";
    cout << "2. Parallel Connection\n";

    int option;

    cout << "\nEnter option (1-2): ";
    cin >> option;

    while (option < 1 || option > 2) {

        cout << "Invalid option! Enter 1 or 2: ";
        cin >> option;

    }

    if (option == 1) {

        cout << "\nFormula (Series): R_eq = R1 + R2 + ... + Rn\n";

    }

    else {

        cout << "\nFormula (Parallel): 1/R_eq = 1/R1 + 1/R2 + ... + 1/Rn\n";

    }

    int count;

    cout << "\nEnter number of resistors (1-20): ";
    cin >> count;

    while (count < 1 || count > 20) {

        cout << "Enter number between 1 and 20: ";
        cin >> count;

    }

    double resistors[20];

    // Taking resistor values from the user
    for (int i = 0; i < count; i++) {

        cout << "Enter R" << i + 1 << " (Ohms): ";
        cin >> resistors[i];

        if (resistors[i] <= 0) {

            cout << "\nError: Resistance must be greater than zero.\n";

            return;

        }

    }

    double eqResistance = 0;

    if (option == 1) {

        // Series resistance: Add all resistors
        for (int i = 0; i < count; i++) {

            eqResistance = eqResistance + resistors[i];

        }

    }

    else {

        // Parallel resistance: Add reciprocals
        double reciprocalSum = 0;

        for (int i = 0; i < count; i++) {

            reciprocalSum = reciprocalSum + (1.0 / resistors[i]);

        }

        eqResistance = 1.0 / reciprocalSum;

    }

    cout << fixed << setprecision(3);

    cout << "\n--------------------------------------------\n";

    if (option == 1) {

        cout << "Result: Series Equivalent Resistance = "
             << eqResistance << " Ohms\n";

        cout << "Explanation: In series, all resistances are added together.\n";

    }

    else {

        cout << "Result: Parallel Equivalent Resistance = "
             << eqResistance << " Ohms\n";

        cout << "Explanation: In parallel, equivalent resistance is less than the smallest resistor.\n";

    }

    totalCalculations = totalCalculations + 1;

}


// =====================================================
// VOLTAGE DIVIDER CALCULATOR
// =====================================================
void voltageDividerCalculator() {

    cout << "\n============================================\n";
    cout << "          VOLTAGE DIVIDER CALCULATOR\n";
    cout << "============================================\n";

    cout << "Formula: V_out = V_in x (R2 / (R1 + R2))\n";

    double vIn, r1, r2;

    cout << "\nEnter input voltage V_in (Volts, V): ";
    cin >> vIn;

    cout << "Enter resistor R1 (Ohms): ";
    cin >> r1;

    cout << "Enter resistor R2 (Ohms): ";
    cin >> r2;

    if (r1 < 0 || r2 < 0 || (r1 + r2) <= 0) {

        cout << "\nError: Resistors cannot be negative and their sum must be greater than zero.\n";

        return;

    }

    double totalResistance = r1 + r2;

    double resistanceRatio = r2 / totalResistance;

    double vOut = vIn * resistanceRatio;

    cout << fixed << setprecision(3);

    cout << "\n--------------------------------------------\n";

    cout << "Formula: V_out = V_in x (R2 / (R1 + R2))\n";

    cout << "Substitution: V_out = " << vIn << " x ("
         << r2 << " / " << totalResistance << ")\n";

    cout << "Result: Output Voltage = " << vOut << " V\n";

    cout << "Explanation: Output voltage is taken across R2 as a fraction of total resistance.\n";

    totalCalculations = totalCalculations + 1;

}


// =====================================================
// ELECTRONICS MAIN MENU
// =====================================================
void electronicsMenu() {

    electronicsMenuVisitCount = electronicsMenuVisitCount + 1;

    domainVisits[5] = electronicsMenuVisitCount;

    int choice = 0;

    while (choice != 5) {

        cout << "\n============================================\n";
        cout << "       DOMAIN 6: ELECTRONICS & ENGINEERING\n";
        cout << "============================================\n";

        cout << "Menu Opened: " << electronicsMenuVisitCount << " time(s)\n";

        cout << "\n--------------------------------------------\n";

        cout << "1. Ohm's Law Calculator (V, I, R)\n";
        cout << "2. Electrical Power Calculator\n";
        cout << "3. Equivalent Resistance (Series / Parallel)\n";
        cout << "4. Voltage Divider Calculator\n";
        cout << "5. Return to Homepage\n";

        cout << "\n--------------------------------------------\n";

        cout << "Enter your choice (1-5): ";
        cin >> choice;

        while (choice < 1 || choice > 5) {

            cout << "Invalid choice! Enter 1 to 5: ";
            cin >> choice;

        }

        switch (choice) {

            case 1: {

                char again = 'y';

                while (again == 'y' || again == 'Y') {

                    ohmsLawCalculator();

                    cout << "\nDo you want another calculation? (y/n): ";
                    cin >> again;

                }

                break;

            }

            case 2: {

                char again = 'y';

                while (again == 'y' || again == 'Y') {

                    electricalPowerCalculator();

                    cout << "\nDo you want another calculation? (y/n): ";
                    cin >> again;

                }

                break;

            }

            case 3: {

                char again = 'y';

                while (again == 'y' || again == 'Y') {

                    equivalentResistanceCalculator();

                    cout << "\nDo you want another calculation? (y/n): ";
                    cin >> again;

                }

                break;

            }

            case 4: {

                char again = 'y';

                while (again == 'y' || again == 'Y') {

                    voltageDividerCalculator();

                    cout << "\nDo you want another calculation? (y/n): ";
                    cin >> again;

                }

                break;

            }

            case 5: {

                cout << "\nReturning to NEXUS Homepage...\n";

                break;

            }

        }

    }

}
/*
#include <iostream>
#include <iomanip>
#include "common.h"
#include "electronics.h"

using namespace std;

void ohmsLawCalculator() {
    printHeader("OHM'S LAW CALCULATOR");
    cout << "Select Quantity to Calculate:\n";
    cout << "  1. Voltage (V = I x R)\n";
    cout << "  2. Current (I = V / R)\n";
    cout << "  3. Resistance (R = V / I)\n";

    int option = getIntInput("Enter option (1-3): ");
    cout << fixed << setprecision(3);

    switch (option) {
        case 1: {
            cout << "\nFormula: V = I x R\n\n";
            double current = getDoubleInput("Enter current I (Amperes, A): ");
            double resistance = getDoubleInput("Enter resistance R (Ohms): ");
            if (resistance < 0.0) {
                cout << "\nError: Resistance cannot be negative.\n";
                return;
            }
            double voltage = current * resistance;
            printDivider();
            cout << "Result: Voltage (V) = " << voltage << " V\n";
            cout << "Explanation: Voltage equals current multiplied by resistance.\n";
            totalCalculations++;
            break;
        }
        case 2: {
            cout << "\nFormula: I = V / R\n\n";
            double voltage = getDoubleInput("Enter voltage V (Volts, V): ");
            double resistance = getDoubleInput("Enter resistance R (Ohms): ");
            if (resistance <= 0.0) {
                cout << "\nError: Resistance must be greater than zero (cannot divide by zero).\n";
                return;
            }
            double current = voltage / resistance;
            printDivider();
            cout << "Result: Current (I) = " << current << " A\n";
            cout << "Explanation: Current equals voltage divided by resistance.\n";
            totalCalculations++;
            break;
        }
        case 3: {
            cout << "\nFormula: R = V / I\n\n";
            double voltage = getDoubleInput("Enter voltage V (Volts, V): ");
            double current = getDoubleInput("Enter current I (Amperes, A): ");
            if (current == 0.0) {
                cout << "\nError: Current cannot be zero (cannot divide by zero).\n";
                return;
            }
            double resistance = voltage / current;
            if (resistance < 0.0) {
                cout << "\nError: Resistance cannot be negative.\n";
                return;
            }
            printDivider();
            cout << "Result: Resistance (R) = " << resistance << " Ohms\n";
            cout << "Explanation: Resistance equals voltage divided by current.\n";
            totalCalculations++;
            break;
        }
        default:
            cout << "\nInvalid option! Please choose 1-3.\n";
            break;
    }
}

void electricalPowerCalculator() {
    printHeader("ELECTRICAL POWER CALCULATOR");
    cout << "Formula: P = V x I\n\n";

    double voltage = getDoubleInput("Enter voltage V (Volts, V): ");
    double current = getDoubleInput("Enter current I (Amperes, A): ");

    double power = voltage * current;

    cout << fixed << setprecision(3);
    printDivider();
    cout << "Result: Electrical Power (P) = " << power << " W (Watts)\n";
    cout << "Explanation: Electrical power is the product of voltage and current.\n";
    totalCalculations++;
}

void equivalentResistanceCalculator() {
    printHeader("EQUIVALENT RESISTANCE CALCULATOR");
    cout << "Select Circuit Configuration:\n";
    cout << "  1. Series Connection\n";
    cout << "  2. Parallel Connection\n";

    int option = getIntInput("Enter option (1-2): ");
    if (option != 1 && option != 2) {
        cout << "\nInvalid option! Please choose 1 or 2.\n";
        return;
    }

    if (option == 1) {
        cout << "\nFormula (Series): R_eq = R1 + R2 + ... + Rn\n\n";
    } else {
        cout << "\nFormula (Parallel): 1 / R_eq = (1 / R1) + (1 / R2) + ... + (1 / Rn)\n\n";
    }

    int count = getIntInput("Enter number of resistors (1-20): ");
    if (count < 1 || count > 20) {
        cout << "\nError: Number of resistors must be between 1 and 20.\n";
        return;
    }

    double resistors[20];
    for (int i = 0; i < count; i++) {
        cout << "  Enter R" << (i + 1) << " (Ohms): ";
        resistors[i] = getDoubleInput("");
        if (resistors[i] <= 0.0) {
            cout << "\nError: Each resistor value must be greater than zero.\n";
            return;
        }
    }

    double eqResistance = 0.0;
    if (option == 1) {
        for (int i = 0; i < count; i++) {
            eqResistance += resistors[i];
        }
    } else {
        double reciprocalSum = 0.0;
        for (int i = 0; i < count; i++) {
            reciprocalSum += (1.0 / resistors[i]);
        }
        eqResistance = 1.0 / reciprocalSum;
    }

    cout << fixed << setprecision(3);
    printDivider();
    if (option == 1) {
        cout << "Result: Series Equivalent Resistance (R_eq) = " << eqResistance << " Ohms\n";
        cout << "Explanation: In series, resistances add directly, increasing total resistance.\n";
    } else {
        cout << "Result: Parallel Equivalent Resistance (R_eq) = " << eqResistance << " Ohms\n";
        cout << "Explanation: In parallel, total resistance is always less than the smallest resistor.\n";
    }
    totalCalculations++;
}

void voltageDividerCalculator() {
    printHeader("VOLTAGE DIVIDER CALCULATOR");
    cout << "Formula: V_out = V_in x (R2 / (R1 + R2))\n\n";

    double vIn = getDoubleInput("Enter input voltage V_in (Volts, V): ");
    double r1 = getDoubleInput("Enter resistor R1 (Ohms): ");
    double r2 = getDoubleInput("Enter resistor R2 (Ohms): ");

    if (r1 < 0.0 || r2 < 0.0 || (r1 + r2) <= 0.0) {
        cout << "\nError: Resistors cannot be negative and (R1 + R2) must be greater than zero.\n";
        return;
    }

    double vOut = vIn * (r2 / (r1 + r2));

    cout << fixed << setprecision(3);
    printDivider();
    cout << "Result: Output Voltage (V_out) = " << vOut << " V\n";
    cout << "Explanation: Output voltage is taken across R2 as a fraction of total resistance.\n";
    totalCalculations++;
}

void electronicsMenu() {
    static int menuVisits = 0;
    menuVisits++;
    domainVisits[5] = menuVisits;

    int choice = 0;

    do {
        printHeader("DOMAIN 6: ELECTRONICS & ENGINEERING");
        cout << "Menu Opened: " << menuVisits << " time(s)\n";
        printDivider();
        cout << "  1. Ohm's Law Calculator (V, I, R)\n";
        cout << "  2. Electrical Power Calculator (P = V x I)\n";
        cout << "  3. Equivalent Resistance Calculator (Series / Parallel)\n";
        cout << "  4. Voltage Divider Calculator\n";
        cout << "  5. Return to Homepage\n";
        printDivider();

        choice = getIntInput("Select a calculator (1-5): ");
        if (cin.eof()) {
            break;
        }

        switch (choice) {
            case 1:
                do {
                    ohmsLawCalculator();
                } while (askRepeatCalculation());
                break;
            case 2:
                do {
                    electricalPowerCalculator();
                } while (askRepeatCalculation());
                break;
            case 3:
                do {
                    equivalentResistanceCalculator();
                } while (askRepeatCalculation());
                break;
            case 4:
                do {
                    voltageDividerCalculator();
                } while (askRepeatCalculation());
                break;
            case 5:
                cout << "\nReturning to NEXUS Homepage...\n";
                break;
            default:
                cout << "\nInvalid menu selection! Please choose 1-5.\n";
                break;
        }
    } while (choice != 5);
}
*/