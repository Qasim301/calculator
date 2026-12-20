#include <iostream>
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
