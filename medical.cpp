#include <iostream>
#include <iomanip>
#include "common.h"
#include "medical.h"

using namespace std;


// Counts how many times this menu is opened
int medicalMenuVisitCount = 0;


// =====================================================
// BMI CALCULATOR
// =====================================================
void bmiCalculator() {

    cout << "\n========== BMI CALCULATOR ==========\n";
    cout << "Formula: BMI = Weight / (Height x Height)\n\n";

    double heightCm, weightKg;

    cout << "Enter height in centimetres (cm): ";
    cin >> heightCm;

    cout << "Enter weight in kilograms (kg): ";
    cin >> weightKg;

    if (heightCm <= 0 || weightKg <= 0) {
        cout << "\nError: Height and weight must be positive numbers.\n";
        return;
    }

    // Convert height from centimetres to metres
    double heightM = heightCm / 100.0;

    // Calculate BMI
    double bmi = weightKg / (heightM * heightM);

    cout << fixed << setprecision(2);

    cout << "\nBMI = " << bmi << " kg/m^2\n";

    // Determine BMI category
    if (bmi < 18.5) {
        cout << "Category: Underweight\n";
    }
    else if (bmi < 25.0) {
        cout << "Category: Normal weight\n";
    }
    else if (bmi < 30.0) {
        cout << "Category: Overweight\n";
    }
    else {
        cout << "Category: Obese\n";
    }

    cout << "Explanation: BMI is calculated by dividing weight in kg\n";
    cout << "by the square of height in metres.\n";

    cout << "Disclaimer: This is a general estimate, not a medical diagnosis.\n";

    totalCalculations = totalCalculations + 1;
}


// =====================================================
// BMR CALCULATOR
// =====================================================
void bmrCalculator() {

    cout << "\n========== BMR CALCULATOR ==========\n";
    cout << "Using Mifflin-St Jeor Equation\n\n";

    cout << "Male Formula:\n";
    cout << "BMR = (10 x Weight) + (6.25 x Height) - (5 x Age) + 5\n\n";

    cout << "Female Formula:\n";
    cout << "BMR = (10 x Weight) + (6.25 x Height) - (5 x Age) - 161\n\n";

    int age;
    char gender;
    double heightCm, weightKg;

    cout << "Enter age in years: ";
    cin >> age;

    cout << "Enter gender (M for Male, F for Female): ";
    cin >> gender;

    cout << "Enter height in centimetres (cm): ";
    cin >> heightCm;

    cout << "Enter weight in kilograms (kg): ";
    cin >> weightKg;

    if (age <= 0 || heightCm <= 0 || weightKg <= 0) {
        cout << "\nError: Age, height, and weight must be positive numbers.\n";
        return;
    }

    double bmr = 0;

    // Calculate BMR according to gender
    if (gender == 'M' || gender == 'm') {

        bmr = (10 * weightKg) + (6.25 * heightCm)
              - (5 * age) + 5;
    }
    else if (gender == 'F' || gender == 'f') {

        bmr = (10 * weightKg) + (6.25 * heightCm)
              - (5 * age) - 161;
    }
    else {
        cout << "\nError: Invalid gender. Please enter M or F.\n";
        return;
    }

    cout << fixed << setprecision(2);

    cout << "\nEstimated BMR = " << bmr << " kcal/day\n";

    cout << "Explanation: BMR estimates the calories burned by the body\n";
    cout << "while it is completely at rest.\n";

    cout << "Disclaimer: This is a general estimate, not a medical diagnosis.\n";

    totalCalculations = totalCalculations + 1;
}


// =====================================================
// HEALTHY WEIGHT ESTIMATOR
// =====================================================
void healthyWeightEstimator() {

    cout << "\n========== HEALTHY WEIGHT ESTIMATOR ==========\n";

    cout << "Based on healthy adult BMI range of 18.5 to 24.9.\n\n";

    cout << "Minimum Weight = 18.5 x Height x Height\n";
    cout << "Maximum Weight = 24.9 x Height x Height\n\n";

    double heightCm;

    cout << "Enter height in centimetres (cm): ";
    cin >> heightCm;

    if (heightCm <= 0) {
        cout << "\nError: Height must be a positive number.\n";
        return;
    }

    // Convert height into metres
    double heightM = heightCm / 100.0;

    // Calculate healthy weight range
    double minWeight = 18.5 * heightM * heightM;
    double maxWeight = 24.9 * heightM * heightM;

    cout << fixed << setprecision(2);

    cout << "\nEstimated Healthy Weight Range:\n";
    cout << minWeight << " kg to " << maxWeight << " kg\n";

    cout << "Explanation: This range is calculated using the standard\n";
    cout << "adult healthy BMI range of 18.5 to 24.9.\n";

    cout << "Disclaimer: This is a general estimate, not a medical diagnosis.\n";

    totalCalculations = totalCalculations + 1;
}


// =====================================================
// MEDICAL MENU
// =====================================================
void medicalMenu() {

    medicalMenuVisitCount = medicalMenuVisitCount + 1;
    domainVisits[2] = medicalMenuVisitCount;

    int choice = 0;

    while (choice != 4) {

        cout << "\n============================================\n";
        cout << "          DOMAIN 3: MEDICAL & HEALTH\n";
        cout << "============================================\n";

        cout << "Menu Opened: " << medicalMenuVisitCount << " time(s)\n";

        cout << "Note: Results are general health estimates,\n";
        cout << "not medical advice.\n\n";

        cout << "1. BMI Calculator\n";
        cout << "2. BMR Calculator (Mifflin-St Jeor)\n";
        cout << "3. Healthy Weight Estimator\n";
        cout << "4. Return to Homepage\n";

        cout << "\nSelect a calculator (1-4): ";
        cin >> choice;

        switch (choice) {

            case 1: {
                char again = 'y';

                while (again == 'y' || again == 'Y') {

                    bmiCalculator();

                    cout << "\nDo you want another calculation? (y/n): ";
                    cin >> again;
                }

                break;
            }

            case 2: {
                char again = 'y';

                while (again == 'y' || again == 'Y') {

                    bmrCalculator();

                    cout << "\nDo you want another calculation? (y/n): ";
                    cin >> again;
                }

                break;
            }

            case 3: {
                char again = 'y';

                while (again == 'y' || again == 'Y') {

                    healthyWeightEstimator();

                    cout << "\nDo you want another calculation? (y/n): ";
                    cin >> again;
                }

                break;
            }

            case 4:
                cout << "\nReturning to NEXUS Homepage...\n";
                break;

            default:
                cout << "\nInvalid selection! Please choose between 1 and 4.\n";
        }
    }
}
/*#include <iostream>
#include <iomanip>
#include "common.h"
#include "medical.h"

using namespace std;

void bmiCalculator() {
    printHeader("BMI CALCULATOR (BODY MASS INDEX)");
    cout << "Formula: BMI = weight (kg) / (height (m) x height (m))\n\n";

    double heightCm = getDoubleInput("Enter height in centimetres (cm): ");
    double weightKg = getDoubleInput("Enter weight in kilograms (kg): ");

    if (heightCm <= 0.0 || weightKg <= 0.0) {
        cout << "\nError: Height and weight must both be positive numbers.\n";
        return;
    }

    double heightM = heightCm / 100.0;
    double bmi = weightKg / (heightM * heightM);

    const char* category;
    if (bmi < 18.5) {
        category = "Underweight";
    } else if (bmi < 25.0) {
        category = "Normal weight";
    } else if (bmi < 30.0) {
        category = "Overweight";
    } else {
        category = "Obese";
    }

    cout << fixed << setprecision(2);
    printDivider();
    cout << "Result: BMI = " << bmi << " kg/m^2\n";
    cout << "Category: " << category << "\n";
    cout << "Explanation: Calculated by dividing weight in kg by height in metres squared.\n";
    cout << "Disclaimer: This is a general estimate, not a medical diagnosis.\n";
    totalCalculations++;
}

void bmrCalculator() {
    printHeader("BMR CALCULATOR (MIFFLIN-ST JEOR EQUATION)");
    cout << "Formulas:\n";
    cout << "  Male:   BMR = (10 x weight_kg) + (6.25 x height_cm) - (5 x age) + 5\n";
    cout << "  Female: BMR = (10 x weight_kg) + (6.25 x height_cm) - (5 x age) - 161\n\n";

    int age = getIntInput("Enter age in years: ");
    cout << "Enter gender (M for Male, F for Female): ";
    char gender;
    cin >> gender;

    double heightCm = getDoubleInput("Enter height in centimetres (cm): ");
    double weightKg = getDoubleInput("Enter weight in kilograms (kg): ");

    if (age <= 0 || heightCm <= 0.0 || weightKg <= 0.0) {
        cout << "\nError: Age, height, and weight must all be positive numbers.\n";
        return;
    }

    double bmr = 0.0;
    if (gender == 'M' || gender == 'm') {
        bmr = (10.0 * weightKg) + (6.25 * heightCm) - (5.0 * age) + 5.0;
    } else if (gender == 'F' || gender == 'f') {
        bmr = (10.0 * weightKg) + (6.25 * heightCm) - (5.0 * age) - 161.0;
    } else {
        cout << "\nError: Invalid gender entered. Please enter M or F.\n";
        return;
    }

    cout << fixed << setprecision(2);
    printDivider();
    cout << "Result: Estimated BMR = " << bmr << " kcal/day\n";
    cout << "Explanation: BMR estimates daily calories burned at complete rest.\n";
    cout << "Disclaimer: This is a general estimate, not a medical diagnosis.\n";
    totalCalculations++;
}

void healthyWeightEstimator() {
    printHeader("HEALTHY WEIGHT ESTIMATOR");
    cout << "Formula (based on healthy BMI range 18.5 to 24.9):\n";
    cout << "  Minimum Weight (kg) = 18.5 x (height_m x height_m)\n";
    cout << "  Maximum Weight (kg) = 24.9 x (height_m x height_m)\n\n";

    double heightCm = getDoubleInput("Enter height in centimetres (cm): ");
    if (heightCm <= 0.0) {
        cout << "\nError: Height must be a positive number.\n";
        return;
    }

    double heightM = heightCm / 100.0;
    double minWeight = 18.5 * heightM * heightM;
    double maxWeight = 24.9 * heightM * heightM;

    cout << fixed << setprecision(2);
    printDivider();
    cout << "Result: Estimated Healthy Weight Range = "
         << minWeight << " kg to " << maxWeight << " kg\n";
    cout << "Explanation: Derived from the standard adult healthy BMI range (18.5 - 24.9).\n";
    cout << "Disclaimer: This is a general estimate, not a medical diagnosis.\n";
    totalCalculations++;
}

void medicalMenu() {
    static int menuVisits = 0;
    menuVisits++;
    domainVisits[2] = menuVisits;

    int choice = 0;

    do {
        printHeader("DOMAIN 3: MEDICAL & HEALTH");
        cout << "Menu Opened: " << menuVisits << " time(s)\n";
        cout << "Note: Results are general health estimates, not medical advice.\n";
        printDivider();
        cout << "  1. BMI Calculator\n";
        cout << "  2. BMR Calculator (Mifflin-St Jeor)\n";
        cout << "  3. Healthy Weight Estimator\n";
        cout << "  4. Return to Homepage\n";
        printDivider();

        choice = getIntInput("Select a calculator (1-4): ");
        if (cin.eof()) {
            break;
        }

        switch (choice) {
            case 1:
                do {
                    bmiCalculator();
                } while (askRepeatCalculation());
                break;
            case 2:
                do {
                    bmrCalculator();
                } while (askRepeatCalculation());
                break;
            case 3:
                do {
                    healthyWeightEstimator();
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