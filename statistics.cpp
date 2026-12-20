#include <iostream>
#include <iomanip>
#include <cmath>
#include "common.h"
#include "statistics.h"

using namespace std;


// Counts how many times this menu is opened
int statisticsMenuVisitCount = 0;


// =====================================================
// INPUT DATASET
// =====================================================
int inputDataset(double data[], int maxSize) {

    int count;

    cout << "How many numbers would you like to enter (1-20)? ";
    cin >> count;

    if (count < 1 || count > maxSize) {
        cout << "\nError: Enter between 1 and " << maxSize << " numbers.\n";
        return 0;
    }

    cout << "\nEnter " << count << " number(s):\n";

    for (int i = 0; i < count; i++) {

        cout << "Value " << i + 1 << ": ";
        cin >> data[i];
    }

    return count;
}


// =====================================================
// SORT ARRAY USING BUBBLE SORT
// =====================================================
void sortArray(double data[], int count) {

    for (int i = 0; i < count - 1; i++) {

        for (int j = 0; j < count - i - 1; j++) {

            if (data[j] > data[j + 1]) {

                double temp = data[j];

                data[j] = data[j + 1];

                data[j + 1] = temp;
            }
        }
    }
}


// =====================================================
// CALCULATE MEAN USING POINTER
// =====================================================
double computeMean(const double* data, int count) {

    double sum = 0;

    for (int i = 0; i < count; i++) {

        sum = sum + data[i];
    }

    double mean = sum / count;

    return mean;
}


// =====================================================
// FIND MINIMUM AND MAXIMUM USING POINTERS
// =====================================================
void findMinMax(const double* data, int count,
                double* minVal, double* maxVal) {

    *minVal = data[0];
    *maxVal = data[0];

    for (int i = 1; i < count; i++) {

        if (data[i] < *minVal) {
            *minVal = data[i];
        }

        if (data[i] > *maxVal) {
            *maxVal = data[i];
        }
    }
}


// =====================================================
// MEAN CALCULATOR
// =====================================================
void meanCalculator() {

    cout << "\n========== MEAN CALCULATOR ==========\n";

    cout << "Formula: Mean = Sum of all values / Number of values\n\n";

    double data[20];

    int count = inputDataset(data, 20);

    if (count == 0) {
        return;
    }

    double mean = computeMean(data, count);

    cout << fixed << setprecision(2);

    cout << "\nMean = " << mean << "\n";

    cout << "Explanation: Added all " << count
         << " values and divided the sum by " << count << ".\n";

    totalCalculations = totalCalculations + 1;
}


// =====================================================
// MEDIAN CALCULATOR
// =====================================================
void medianCalculator() {

    cout << "\n========== MEDIAN CALCULATOR ==========\n";

    cout << "Median is the middle value of a sorted dataset.\n\n";

    double data[20];

    int count = inputDataset(data, 20);

    if (count == 0) {
        return;
    }

    // Sort the dataset
    sortArray(data, count);

    double median;

    // If number of values is odd
    if (count % 2 != 0) {

        median = data[count / 2];
    }

    // If number of values is even
    else {

        median = (data[count / 2 - 1] + data[count / 2]) / 2.0;
    }

    cout << fixed << setprecision(2);

    cout << "\nSorted Data: ";

    for (int i = 0; i < count; i++) {

        cout << data[i] << " ";
    }

    cout << "\nMedian = " << median << "\n";

    cout << "Explanation: Sorted the values and found the middle value.\n";

    totalCalculations = totalCalculations + 1;
}


// =====================================================
// MODE CALCULATOR
// =====================================================
void modeCalculator() {

    cout << "\n========== MODE CALCULATOR ==========\n";

    cout << "Mode is the value that appears most frequently.\n\n";

    double data[20];

    int count = inputDataset(data, 20);

    if (count == 0) {
        return;
    }

    // Sort the dataset
    sortArray(data, count);

    int maxFreq = 1;
    int currentFreq = 1;

    // Find the highest frequency
    for (int i = 1; i < count; i++) {

        if (fabs(data[i] - data[i - 1]) < 0.000000001) {

            currentFreq = currentFreq + 1;

            if (currentFreq > maxFreq) {
                maxFreq = currentFreq;
            }
        }
        else {
            currentFreq = 1;
        }
    }

    cout << fixed << setprecision(2);

    cout << "\nSorted Data: ";

    for (int i = 0; i < count; i++) {

        cout << data[i] << " ";
    }

    // Check if all values appear once
    if (maxFreq == 1) {

        cout << "\nNo mode exists because all values appear only once.\n";
    }

    else {

        cout << "\nMode(s) appearing " << maxFreq << " time(s): ";

        currentFreq = 1;

        bool firstPrinted = false;

        // Find and display all values with maximum frequency
        for (int i = 1; i <= count; i++) {

            if (i < count &&
                fabs(data[i] - data[i - 1]) < 0.000000001) {

                currentFreq = currentFreq + 1;
            }

            else {

                if (currentFreq == maxFreq) {

                    if (firstPrinted == true) {
                        cout << ", ";
                    }

                    cout << data[i - 1];

                    firstPrinted = true;
                }

                currentFreq = 1;
            }
        }

        cout << "\n";
    }

    cout << "Explanation: Counted how many times each value appears.\n";

    totalCalculations = totalCalculations + 1;
}


// =====================================================
// MINIMUM, MAXIMUM AND RANGE CALCULATOR
// =====================================================
void minMaxRangeCalculator() {

    cout << "\n========== MINIMUM, MAXIMUM & RANGE ==========\n";

    cout << "Formula: Range = Maximum - Minimum\n\n";

    double data[20];

    int count = inputDataset(data, 20);

    if (count == 0) {
        return;
    }

    double minVal, maxVal;

    // Find minimum and maximum using pointers
    findMinMax(data, count, &minVal, &maxVal);

    double range = maxVal - minVal;

    cout << fixed << setprecision(2);

    cout << "\nMinimum = " << minVal << "\n";
    cout << "Maximum = " << maxVal << "\n";
    cout << "Range = " << range << "\n";

    cout << "Explanation: Subtracted the minimum value from the maximum value.\n";

    totalCalculations = totalCalculations + 1;
}


// =====================================================
// STATISTICS MENU
// =====================================================
void statisticsMenu() {

    statisticsMenuVisitCount = statisticsMenuVisitCount + 1;

    domainVisits[6] = statisticsMenuVisitCount;

    int choice = 0;

    while (choice != 5) {

        cout << "\n============================================\n";
        cout << "       DOMAIN 7: STATISTICS & DATA ANALYSIS\n";
        cout << "============================================\n";

        cout << "Menu Opened: " << statisticsMenuVisitCount << " time(s)\n\n";

        cout << "1. Mean (Average)\n";
        cout << "2. Median\n";
        cout << "3. Mode\n";
        cout << "4. Minimum, Maximum & Range\n";
        cout << "5. Return to Homepage\n";

        cout << "\nSelect a calculator (1-5): ";
        cin >> choice;

        switch (choice) {

            case 1: {

                char again = 'y';

                while (again == 'y' || again == 'Y') {

                    meanCalculator();

                    cout << "\nDo you want another calculation? (y/n): ";
                    cin >> again;
                }

                break;
            }

            case 2: {

                char again = 'y';

                while (again == 'y' || again == 'Y') {

                    medianCalculator();

                    cout << "\nDo you want another calculation? (y/n): ";
                    cin >> again;
                }

                break;
            }

            case 3: {

                char again = 'y';

                while (again == 'y' || again == 'Y') {

                    modeCalculator();

                    cout << "\nDo you want another calculation? (y/n): ";
                    cin >> again;
                }

                break;
            }

            case 4: {

                char again = 'y';

                while (again == 'y' || again == 'Y') {

                    minMaxRangeCalculator();

                    cout << "\nDo you want another calculation? (y/n): ";
                    cin >> again;
                }

                break;
            }

            case 5:

                cout << "\nReturning to NEXUS Homepage...\n";

                break;

            default:

                cout << "\nInvalid selection! Please choose between 1 and 5.\n";
        }
    }
}
/*#include <iostream>
#include <iomanip>
#include <cmath>
#include "common.h"
#include "statistics.h"

using namespace std;

int inputDataset(double data[], int maxSize) {
    int count = getIntInput("How many numbers would you like to enter (1-20)? ");
    if (count < 1 || count > maxSize) {
        cout << "\nError: Dataset size must be between 1 and " << maxSize << ".\n";
        return 0;
    }

    cout << "\nEnter " << count << " number(s):\n";
    for (int i = 0; i < count; i++) {
        cout << "  Value " << (i + 1) << ": ";
        data[i] = getDoubleInput("");
    }
    return count;
}

// Simple bubble sort using nested loops
void sortArray(double data[], int count) {
    for (int i = 0; i < count - 1; i++) {
        for (int j = 0; j < count - i - 1; j++) {
            if (data[j] > data[j + 1]) {
                double temp = data[j];
                data[j] = data[j + 1];
                data[j + 1] = temp;
            }
        }
    }
}

// Demonstrates passing an array using a pointer parameter
double computeMean(const double* data, int count) {
    double sum = 0.0;
    for (int i = 0; i < count; i++) {
        sum += *(data + i);
    }
    return sum / count;
}

// Demonstrates pointer output parameters (minVal and maxVal)
void findMinMax(const double* data, int count, double* minVal, double* maxVal) {
    *minVal = data[0];
    *maxVal = data[0];
    for (int i = 1; i < count; i++) {
        if (data[i] < *minVal) {
            *minVal = data[i];
        }
        if (data[i] > *maxVal) {
            *maxVal = data[i];
        }
    }
}

void meanCalculator() {
    printHeader("STATISTICS: MEAN (AVERAGE)");
    cout << "Formula: Mean = (x1 + x2 + ... + xn) / n\n\n";

    double data[20];
    int count = inputDataset(data, 20);
    if (count == 0) {
        return;
    }

    double mean = computeMean(data, count);

    cout << fixed << setprecision(2);
    printDivider();
    cout << "Result: Mean = " << mean << "\n";
    cout << "Explanation: Summed all " << count << " values and divided by " << count << ".\n";
    totalCalculations++;
}

void medianCalculator() {
    printHeader("STATISTICS: MEDIAN");
    cout << "Formula:\n";
    cout << "  If n is odd:  Middle element of sorted list\n";
    cout << "  If n is even: Average of the two middle elements\n\n";

    double data[20];
    int count = inputDataset(data, 20);
    if (count == 0) {
        return;
    }

    sortArray(data, count);

    double median = 0.0;
    if (count % 2 != 0) {
        median = data[count / 2];
    } else {
        median = (data[(count / 2) - 1] + data[count / 2]) / 2.0;
    }

    cout << fixed << setprecision(2);
    printDivider();
    cout << "Sorted Data: ";
    for (int i = 0; i < count; i++) {
        cout << data[i] << (i < count - 1 ? ", " : "\n");
    }
    cout << "Result: Median = " << median << "\n";
    cout << "Explanation: Sorted the dataset and found the central value.\n";
    totalCalculations++;
}

void modeCalculator() {
    printHeader("STATISTICS: MODE");
    cout << "Definition: The value(s) that appear most frequently in the dataset.\n\n";

    double data[20];
    int count = inputDataset(data, 20);
    if (count == 0) {
        return;
    }

    sortArray(data, count);

    int maxFreq = 1;
    int currentFreq = 1;
    for (int i = 1; i < count; i++) {
        if (fabs(data[i] - data[i - 1]) < 1e-9) {
            currentFreq++;
            if (currentFreq > maxFreq) {
                maxFreq = currentFreq;
            }
        } else {
            currentFreq = 1;
        }
    }

    cout << fixed << setprecision(2);
    printDivider();
    cout << "Sorted Data: ";
    for (int i = 0; i < count; i++) {
        cout << data[i] << (i < count - 1 ? ", " : "\n");
    }

    if (maxFreq == 1) {
        cout << "Result: No mode (all values appear only once).\n";
    } else {
        cout << "Result: Mode(s) appearing " << maxFreq << " time(s): ";
        currentFreq = 1;
        bool firstPrinted = false;
        for (int i = 1; i <= count; i++) {
            if (i < count && fabs(data[i] - data[i - 1]) < 1e-9) {
                currentFreq++;
            } else {
                if (currentFreq == maxFreq) {
                    if (firstPrinted) {
                        cout << ", ";
                    }
                    cout << data[i - 1];
                    firstPrinted = true;
                }
                currentFreq = 1;
            }
        }
        cout << "\n";
    }
    cout << "Explanation: Counted consecutive occurrences in the sorted array.\n";
    totalCalculations++;
}

void minMaxRangeCalculator() {
    printHeader("STATISTICS: MINIMUM, MAXIMUM AND RANGE");
    cout << "Formula: Range = Maximum - Minimum\n\n";

    double data[20];
    int count = inputDataset(data, 20);
    if (count == 0) {
        return;
    }

    double minVal = 0.0;
    double maxVal = 0.0;
    findMinMax(data, count, &minVal, &maxVal);
    double range = maxVal - minVal;

    cout << fixed << setprecision(2);
    printDivider();
    cout << "Minimum : " << minVal << "\n";
    cout << "Maximum : " << maxVal << "\n";
    cout << "Range   : " << range << "\n";
    cout << "Explanation: Found extremes using pointer parameters and subtracted min from max.\n";
    totalCalculations++;
}

void statisticsMenu() {
    static int menuVisits = 0;
    menuVisits++;
    domainVisits[6] = menuVisits;

    int choice = 0;

    do {
        printHeader("DOMAIN 7: STATISTICS & DATA ANALYSIS");
        cout << "Menu Opened: " << menuVisits << " time(s)\n";
        printDivider();
        cout << "  1. Mean (Average)\n";
        cout << "  2. Median\n";
        cout << "  3. Mode\n";
        cout << "  4. Minimum, Maximum & Range\n";
        cout << "  5. Return to Homepage\n";
        printDivider();

        choice = getIntInput("Select a calculator (1-5): ");
        if (cin.eof()) {
            break;
        }

        switch (choice) {
            case 1:
                do {
                    meanCalculator();
                } while (askRepeatCalculation());
                break;
            case 2:
                do {
                    medianCalculator();
                } while (askRepeatCalculation());
                break;
            case 3:
                do {
                    modeCalculator();
                } while (askRepeatCalculation());
                break;
            case 4:
                do {
                    minMaxRangeCalculator();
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