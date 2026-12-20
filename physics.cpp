#include <iostream>
#include <iomanip>
#include "common.h"
#include "physics.h"

using namespace std;


// Counts how many times this menu is opened
int physicsMenuVisitCount = 0;


// =====================================================
// SPEED, DISTANCE AND TIME CALCULATOR
// =====================================================
void speedDistanceTimeCalculator() {

    cout << "\n============================================\n";
    cout << "     MOTION: SPEED, DISTANCE & TIME\n";
    cout << "============================================\n";

    cout << "Select Quantity to Calculate:\n";
    cout << "1. Speed (v = d / t)\n";
    cout << "2. Distance (d = v x t)\n";
    cout << "3. Time (t = d / v)\n";

    int option;

    cout << "\nEnter option (1-3): ";
    cin >> option;

    while (option < 1 || option > 3) {

        cout << "Invalid option! Enter 1 to 3: ";
        cin >> option;

    }

    cout << fixed << setprecision(2);

    if (option == 1) {

        cout << "\nFormula: v = d / t\n";

        double d, t;

        cout << "\nEnter distance d (m): ";
        cin >> d;

        cout << "Enter time t (s): ";
        cin >> t;

        if (d < 0 || t <= 0) {

            cout << "\nError: Distance must be >= 0 and time must be > 0.\n";

            return;

        }

        double v = d / t;

        cout << "\n--------------------------------------------\n";

        cout << "Formula: v = d / t\n";
        cout << "Substitution: v = " << d << " / " << t << "\n";

        cout << "Result: Speed = " << v << " m/s\n";

        cout << "Explanation: Average speed is total distance divided by time.\n";

    }

    else if (option == 2) {

        cout << "\nFormula: d = v x t\n";

        double v, t;

        cout << "\nEnter speed v (m/s): ";
        cin >> v;

        cout << "Enter time t (s): ";
        cin >> t;

        if (v < 0 || t < 0) {

            cout << "\nError: Speed and time cannot be negative.\n";

            return;

        }

        double d = v * t;

        cout << "\n--------------------------------------------\n";

        cout << "Formula: d = v x t\n";
        cout << "Substitution: d = " << v << " x " << t << "\n";

        cout << "Result: Distance = " << d << " m\n";

        cout << "Explanation: Distance equals speed multiplied by time.\n";

    }

    else {

        cout << "\nFormula: t = d / v\n";

        double d, v;

        cout << "\nEnter distance d (m): ";
        cin >> d;

        cout << "Enter speed v (m/s): ";
        cin >> v;

        if (d < 0 || v <= 0) {

            cout << "\nError: Distance must be >= 0 and speed must be > 0.\n";

            return;

        }

        double t = d / v;

        cout << "\n--------------------------------------------\n";

        cout << "Formula: t = d / v\n";
        cout << "Substitution: t = " << d << " / " << v << "\n";

        cout << "Result: Time = " << t << " s\n";

        cout << "Explanation: Time equals distance divided by constant speed.\n";

    }

    totalCalculations = totalCalculations + 1;

}


// =====================================================
// ACCELERATION CALCULATOR
// =====================================================
void accelerationCalculator() {

    cout << "\n============================================\n";
    cout << "        MOTION: ACCELERATION CALCULATOR\n";
    cout << "============================================\n";

    cout << "Formula: a = (v - u) / t\n";

    double u, v, t;

    cout << "\nEnter initial velocity u (m/s): ";
    cin >> u;

    cout << "Enter final velocity v (m/s): ";
    cin >> v;

    cout << "Enter time taken t (s): ";
    cin >> t;

    if (t <= 0) {

        cout << "\nError: Time must be greater than zero.\n";

        return;

    }

    double a = (v - u) / t;

    cout << fixed << setprecision(2);

    cout << "\n--------------------------------------------\n";

    cout << "Formula: a = (v - u) / t\n";

    cout << "Substitution: a = (" << v << " - " << u << ") / " << t << "\n";

    cout << "Result: Acceleration = " << a << " m/s^2\n";

    if (a < 0) {

        cout << "Explanation: Negative acceleration indicates deceleration (slowing down).\n";

    }

    else {

        cout << "Explanation: Acceleration is the rate of change of velocity per second.\n";

    }

    totalCalculations = totalCalculations + 1;

}


// =====================================================
// NEWTON'S SECOND LAW CALCULATOR
// =====================================================
void newtonsSecondLawCalculator() {

    cout << "\n============================================\n";
    cout << "       NEWTON'S SECOND LAW CALCULATOR\n";
    cout << "============================================\n";

    cout << "Select Quantity to Calculate:\n";
    cout << "1. Force (F = m x a)\n";
    cout << "2. Mass (m = F / a)\n";
    cout << "3. Acceleration (a = F / m)\n";

    int option;

    cout << "\nEnter option (1-3): ";
    cin >> option;

    while (option < 1 || option > 3) {

        cout << "Invalid option! Enter 1 to 3: ";
        cin >> option;

    }

    cout << fixed << setprecision(2);

    if (option == 1) {

        cout << "\nFormula: F = m x a\n";

        double m, a;

        cout << "\nEnter mass m (kg): ";
        cin >> m;

        cout << "Enter acceleration a (m/s^2): ";
        cin >> a;

        if (m <= 0) {

            cout << "\nError: Mass must be greater than zero.\n";

            return;

        }

        double F = m * a;

        cout << "\n--------------------------------------------\n";

        cout << "Formula: F = m x a\n";
        cout << "Substitution: F = " << m << " x " << a << "\n";

        cout << "Result: Force = " << F << " N\n";

        cout << "Explanation: Net force equals mass multiplied by acceleration.\n";

    }

    else if (option == 2) {

        cout << "\nFormula: m = F / a\n";

        double F, a;

        cout << "\nEnter force F (N): ";
        cin >> F;

        cout << "Enter acceleration a (m/s^2): ";
        cin >> a;

        if (a == 0) {

            cout << "\nError: Acceleration cannot be zero.\n";

            return;

        }

        double m = F / a;

        if (m <= 0) {

            cout << "\nError: Resulting mass must be positive.\n";

            return;

        }

        cout << "\n--------------------------------------------\n";

        cout << "Formula: m = F / a\n";
        cout << "Substitution: m = " << F << " / " << a << "\n";

        cout << "Result: Mass = " << m << " kg\n";

        cout << "Explanation: Mass equals force divided by acceleration.\n";

    }

    else {

        cout << "\nFormula: a = F / m\n";

        double F, m;

        cout << "\nEnter force F (N): ";
        cin >> F;

        cout << "Enter mass m (kg): ";
        cin >> m;

        if (m <= 0) {

            cout << "\nError: Mass must be greater than zero.\n";

            return;

        }

        double a = F / m;

        cout << "\n--------------------------------------------\n";

        cout << "Formula: a = F / m\n";
        cout << "Substitution: a = " << F << " / " << m << "\n";

        cout << "Result: Acceleration = " << a << " m/s^2\n";

        cout << "Explanation: Acceleration equals net force divided by mass.\n";

    }

    totalCalculations = totalCalculations + 1;

}


// =====================================================
// WORK AND KINETIC ENERGY CALCULATOR
// =====================================================
void workAndEnergyCalculator() {

    cout << "\n============================================\n";
    cout << "       WORK AND KINETIC ENERGY\n";
    cout << "============================================\n";

    cout << "Select Calculation:\n";
    cout << "1. Work Done (W = F x d)\n";
    cout << "2. Kinetic Energy (KE = 0.5 x m x v^2)\n";

    int option;

    cout << "\nEnter option (1-2): ";
    cin >> option;

    while (option < 1 || option > 2) {

        cout << "Invalid option! Enter 1 or 2: ";
        cin >> option;

    }

    cout << fixed << setprecision(2);

    if (option == 1) {

        cout << "\nFormula: W = F x d\n";

        double F, d;

        cout << "\nEnter force F (N): ";
        cin >> F;

        cout << "Enter displacement d (m): ";
        cin >> d;

        double W = F * d;

        cout << "\n--------------------------------------------\n";

        cout << "Formula: W = F x d\n";
        cout << "Substitution: W = " << F << " x " << d << "\n";

        cout << "Result: Work Done = " << W << " J\n";

        cout << "Explanation: Work is measured in Joules (N x m) along the force direction.\n";

    }

    else {

        cout << "\nFormula: KE = 0.5 x m x v^2\n";

        double m, v;

        cout << "\nEnter mass m (kg): ";
        cin >> m;

        cout << "Enter velocity v (m/s): ";
        cin >> v;

        if (m < 0) {

            cout << "\nError: Mass cannot be negative.\n";

            return;

        }

        double ke = 0.5 * m * v * v;

        cout << "\n--------------------------------------------\n";

        cout << "Formula: KE = 0.5 x m x v^2\n";

        cout << "Substitution: KE = 0.5 x " << m << " x (" << v << ")^2\n";

        cout << "Result: Kinetic Energy = " << ke << " J\n";

        cout << "Explanation: Kinetic energy is the energy of motion in Joules.\n";

    }

    totalCalculations = totalCalculations + 1;

}


// =====================================================
// PHYSICS MAIN MENU
// =====================================================
void physicsMenu() {

    physicsMenuVisitCount = physicsMenuVisitCount + 1;

    domainVisits[3] = physicsMenuVisitCount;

    int choice = 0;

    while (choice != 5) {

        cout << "\n============================================\n";
        cout << "              DOMAIN 4: PHYSICS\n";
        cout << "============================================\n";

        cout << "Menu Opened: " << physicsMenuVisitCount << " time(s)\n";

        cout << "\n--------------------------------------------\n";

        cout << " [Motion]\n";
        cout << "1. Speed, Distance & Time Calculator\n";
        cout << "2. Acceleration Calculator\n";

        cout << "\n [Mechanics]\n";
        cout << "3. Newton's Second Law\n";
        cout << "4. Work & Kinetic Energy Calculator\n";

        cout << "\n5. Return to Homepage\n";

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

                    speedDistanceTimeCalculator();

                    cout << "\nDo you want another calculation? (y/n): ";
                    cin >> again;

                }

                break;

            }

            case 2: {

                char again = 'y';

                while (again == 'y' || again == 'Y') {

                    accelerationCalculator();

                    cout << "\nDo you want another calculation? (y/n): ";
                    cin >> again;

                }

                break;

            }

            case 3: {

                char again = 'y';

                while (again == 'y' || again == 'Y') {

                    newtonsSecondLawCalculator();

                    cout << "\nDo you want another calculation? (y/n): ";
                    cin >> again;

                }

                break;

            }

            case 4: {

                char again = 'y';

                while (again == 'y' || again == 'Y') {

                    workAndEnergyCalculator();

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
/*#include <iostream>
#include <iomanip>
#include "common.h"
#include "physics.h"

using namespace std;

void speedDistanceTimeCalculator() {
    printHeader("MOTION: SPEED, DISTANCE & TIME CALCULATOR");
    cout << "Select Quantity to Calculate:\n";
    cout << "  1. Speed (v = d / t)\n";
    cout << "  2. Distance (d = v x t)\n";
    cout << "  3. Time (t = d / v)\n";

    int option = getIntInput("Enter option (1-3): ");
    cout << fixed << setprecision(2);

    switch (option) {
        case 1: {
            cout << "\nFormula: v = d / t\n\n";
            double d = getDoubleInput("Enter distance d (m): ");
            double t = getDoubleInput("Enter time t (s): ");
            if (d < 0.0 || t <= 0.0) {
                cout << "\nError: Distance must be >= 0 and time must be > 0.\n";
                return;
            }
            double v = d / t;
            printDivider();
            cout << "Formula: v = d / t\n";
            cout << "Substitution: v = " << d << " / " << t << "\n";
            cout << "Result: Speed (v) = " << v << " m/s\n";
            cout << "Explanation: Average speed is total distance divided by elapsed time.\n";
            totalCalculations++;
            break;
        }
        case 2: {
            cout << "\nFormula: d = v x t\n\n";
            double v = getDoubleInput("Enter speed v (m/s): ");
            double t = getDoubleInput("Enter time t (s): ");
            if (v < 0.0 || t < 0.0) {
                cout << "\nError: Speed and time cannot be negative.\n";
                return;
            }
            double d = v * t;
            printDivider();
            cout << "Formula: d = v x t\n";
            cout << "Substitution: d = " << v << " x " << t << "\n";
            cout << "Result: Distance (d) = " << d << " m\n";
            cout << "Explanation: Distance travelled equals speed multiplied by time.\n";
            totalCalculations++;
            break;
        }
        case 3: {
            cout << "\nFormula: t = d / v\n\n";
            double d = getDoubleInput("Enter distance d (m): ");
            double v = getDoubleInput("Enter speed v (m/s): ");
            if (d < 0.0 || v <= 0.0) {
                cout << "\nError: Distance must be >= 0 and speed must be > 0.\n";
                return;
            }
            double t = d / v;
            printDivider();
            cout << "Formula: t = d / v\n";
            cout << "Substitution: t = " << d << " / " << v << "\n";
            cout << "Result: Time (t) = " << t << " s\n";
            cout << "Explanation: Time taken equals distance divided by constant speed.\n";
            totalCalculations++;
            break;
        }
        default:
            cout << "\nInvalid option! Please choose 1-3.\n";
            break;
    }
}

void accelerationCalculator() {
    printHeader("MOTION: ACCELERATION CALCULATOR");
    cout << "Formula: a = (v - u) / t\n\n";

    double u = getDoubleInput("Enter initial velocity u (m/s): ");
    double v = getDoubleInput("Enter final velocity v (m/s): ");
    double t = getDoubleInput("Enter time taken t (s): ");

    if (t <= 0.0) {
        cout << "\nError: Time cannot be zero or negative.\n";
        return;
    }

    double a = (v - u) / t;
    cout << fixed << setprecision(2);
    printDivider();
    cout << "Formula: a = (v - u) / t\n";
    cout << "Substitution: a = (" << v << " - " << u << ") / " << t << "\n";
    cout << "Result: Acceleration (a) = " << a << " m/s^2\n";
    if (a < 0.0) {
        cout << "Explanation: Negative acceleration indicates deceleration (slowing down).\n";
    } else {
        cout << "Explanation: Acceleration is the rate of change of velocity per second.\n";
    }
    totalCalculations++;
}

void newtonsSecondLawCalculator() {
    printHeader("MECHANICS: NEWTON'S SECOND LAW (F = m x a)");
    cout << "Select Quantity to Calculate:\n";
    cout << "  1. Force (F = m x a)\n";
    cout << "  2. Mass (m = F / a)\n";
    cout << "  3. Acceleration (a = F / m)\n";

    int option = getIntInput("Enter option (1-3): ");
    cout << fixed << setprecision(2);

    switch (option) {
        case 1: {
            cout << "\nFormula: F = m x a\n\n";
            double m = getDoubleInput("Enter mass m (kg): ");
            double a = getDoubleInput("Enter acceleration a (m/s^2): ");
            if (m <= 0.0) {
                cout << "\nError: Mass must be greater than zero.\n";
                return;
            }
            double F = m * a;
            printDivider();
            cout << "Formula: F = m x a\n";
            cout << "Substitution: F = " << m << " x " << a << "\n";
            cout << "Result: Force (F) = " << F << " N\n";
            cout << "Explanation: Net force equals mass multiplied by acceleration.\n";
            totalCalculations++;
            break;
        }
        case 2: {
            cout << "\nFormula: m = F / a\n\n";
            double F = getDoubleInput("Enter force F (N): ");
            double a = getDoubleInput("Enter acceleration a (m/s^2): ");
            if (a == 0.0) {
                cout << "\nError: Acceleration cannot be zero when solving for mass.\n";
                return;
            }
            double m = F / a;
            if (m <= 0.0) {
                cout << "\nError: Resulting mass must be positive (F and a must share sign).\n";
                return;
            }
            printDivider();
            cout << "Formula: m = F / a\n";
            cout << "Substitution: m = " << F << " / " << a << "\n";
            cout << "Result: Mass (m) = " << m << " kg\n";
            cout << "Explanation: Mass equals applied force divided by acceleration.\n";
            totalCalculations++;
            break;
        }
        case 3: {
            cout << "\nFormula: a = F / m\n\n";
            double F = getDoubleInput("Enter force F (N): ");
            double m = getDoubleInput("Enter mass m (kg): ");
            if (m <= 0.0) {
                cout << "\nError: Mass must be greater than zero.\n";
                return;
            }
            double a = F / m;
            printDivider();
            cout << "Formula: a = F / m\n";
            cout << "Substitution: a = " << F << " / " << m << "\n";
            cout << "Result: Acceleration (a) = " << a << " m/s^2\n";
            cout << "Explanation: Acceleration equals net force divided by mass.\n";
            totalCalculations++;
            break;
        }
        default:
            cout << "\nInvalid option! Please choose 1-3.\n";
            break;
    }
}

void workAndEnergyCalculator() {
    printHeader("MECHANICS: WORK AND KINETIC ENERGY");
    cout << "Select Calculation:\n";
    cout << "  1. Work Done (W = F x d)\n";
    cout << "  2. Kinetic Energy (KE = 0.5 x m x v^2)\n";

    int option = getIntInput("Enter option (1-2): ");
    cout << fixed << setprecision(2);

    if (option == 1) {
        cout << "\nFormula: W = F x d\n\n";
        double F = getDoubleInput("Enter force F (N): ");
        double d = getDoubleInput("Enter displacement d (m): ");
        double W = F * d;

        printDivider();
        cout << "Formula: W = F x d\n";
        cout << "Substitution: W = " << F << " x " << d << "\n";
        cout << "Result: Work Done (W) = " << W << " J\n";
        cout << "Explanation: Work is measured in Joules (N x m) along the force direction.\n";
        totalCalculations++;
    } else if (option == 2) {
        cout << "\nFormula: KE = 0.5 x m x v^2\n\n";
        double m = getDoubleInput("Enter mass m (kg): ");
        double v = getDoubleInput("Enter velocity v (m/s): ");
        if (m < 0.0) {
            cout << "\nError: Mass cannot be negative.\n";
            return;
        }
        double ke = 0.5 * m * v * v;

        printDivider();
        cout << "Formula: KE = 0.5 x m x v^2\n";
        cout << "Substitution: KE = 0.5 x " << m << " x (" << v << ")^2\n";
        cout << "Result: Kinetic Energy (KE) = " << ke << " J\n";
        cout << "Explanation: Kinetic energy is the energy of motion in Joules.\n";
        totalCalculations++;
    } else {
        cout << "\nInvalid option! Please choose 1 or 2.\n";
    }
}

void physicsMenu() {
    static int menuVisits = 0;
    menuVisits++;
    domainVisits[3] = menuVisits;

    int choice = 0;

    do {
        printHeader("DOMAIN 4: PHYSICS");
        cout << "Menu Opened: " << menuVisits << " time(s)\n";
        printDivider();
        cout << " [Motion]\n";
        cout << "  1. Speed, Distance & Time Calculator\n";
        cout << "  2. Acceleration Calculator\n";
        cout << " [Mechanics]\n";
        cout << "  3. Newton's Second Law (F = m x a)\n";
        cout << "  4. Work & Kinetic Energy Calculator\n";
        printDivider();
        cout << "  5. Return to Homepage\n";
        printDivider();

        choice = getIntInput("Select a calculator (1-5): ");
        if (cin.eof()) {
            break;
        }

        switch (choice) {
            case 1:
                do {
                    speedDistanceTimeCalculator();
                } while (askRepeatCalculation());
                break;
            case 2:
                do {
                    accelerationCalculator();
                } while (askRepeatCalculation());
                break;
            case 3:
                do {
                    newtonsSecondLawCalculator();
                } while (askRepeatCalculation());
                break;
            case 4:
                do {
                    workAndEnergyCalculator();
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