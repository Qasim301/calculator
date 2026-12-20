#include <iostream>
#include <iomanip>
#include "common.h"
#include "everyday_utilities.h"
#include "linear_algebra.h"
#include "medical.h"
#include "physics.h"
#include "finance.h"
#include "electronics.h"
#include "statistics.h"
#include "mathematics.h"

using namespace std;

void showProjectStatistics() {
    const char* domainNames[8] = {
        "Everyday Utilities",
        "Linear Algebra",
        "Medical & Health",
        "Physics",
        "Finance & Economics",
        "Electronics & Engineering",
        "Statistics & Data Analysis",
        "Mathematics & Number Theory"
    };

    printHeader("PROJECT STATISTICS");
    cout << "Total Successful Calculations Performed: " << totalCalculations << "\n\n";
    cout << left << setw(32) << "Domain Name" << "Times Opened\n";
    printDivider();
    for (int i = 0; i < 8; i++) {
        cout << left << setw(32) << domainNames[i] << domainVisits[i] << "\n";
    }
    printDivider();
}

void showHomepage() {
    cout << "\n============================================================\n";
    cout << "                         NEXUS\n";
    cout << "            MULTI-DOMAIN COMPUTATIONAL SUITE\n";
    cout << "============================================================\n";
    cout << "Welcome to NEXUS! Select a scientific, engineering, financial,\n";
    cout << "or mathematical domain below to open its calculators.\n";
    printDivider();
    cout << "  1. Everyday Utilities\n";
    cout << "  2. Linear Algebra\n";
    cout << "  3. Medical & Health\n";
    cout << "  4. Physics\n";
    cout << "  5. Finance & Economics\n";
    cout << "  6. Electronics & Engineering\n";
    cout << "  7. Statistics & Data Analysis\n";
    cout << "  8. Mathematics & Number Theory\n";
    printDivider();
    cout << "  9. Project Statistics\n";
    cout << " 10. Exit\n";
    printDivider();
}

int main() {
    int choice = 0;

    do {
        showHomepage();
        choice = getIntInput("Enter your choice (1-10): ");
        if (cin.eof()) {
            break;
        }

        switch (choice) {
            case 1:
                everydayUtilitiesMenu();
                break;
            case 2:
                linearAlgebraMenu();
                break;
            case 3:
                medicalMenu();
                break;
            case 4:
                physicsMenu();
                break;
            case 5:
                financeMenu();
                break;
            case 6:
                electronicsMenu();
                break;
            case 7:
                statisticsMenu();
                break;
            case 8:
                mathematicsMenu();
                break;
            case 9:
                showProjectStatistics();
                break;
            case 10:
                printHeader("EXITING NEXUS");
                cout << "Thank you for using NEXUS - Multi-Domain Computational Suite!\n";
                cout << "Total calculations completed this session: " << totalCalculations << "\n\n";
                break;
            default:
                cout << "\nInvalid choice! Please select an option between 1 and 10.\n";
                break;
        }
    } while (choice != 10);

    return 0;
}
