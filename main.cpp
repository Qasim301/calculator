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


// =====================================================
// SHOW PROJECT STATISTICS
// =====================================================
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

    cout << "\n============================================================\n";
    cout << "                    PROJECT STATISTICS\n";
    cout << "============================================================\n";

    cout << "Total Successful Calculations: "
         << totalCalculations << "\n\n";

    cout << left << setw(32) << "Domain Name";
    cout << "Times Opened\n";

    cout << "------------------------------------------------------------\n";

    for (int i = 0; i < 8; i++) {

        cout << left << setw(32) << domainNames[i];
        cout << domainVisits[i] << "\n";
    }

    cout << "------------------------------------------------------------\n";
}


// =====================================================
// SHOW HOMEPAGE
// =====================================================
void showHomepage() {

    cout << "\n============================================================\n";
    cout << "                         NEXUS\n";
    cout << "            MULTI-DOMAIN COMPUTATIONAL SUITE\n";
    cout << "============================================================\n";

    cout << "Welcome to NEXUS! Select a scientific, engineering,\n";
    cout << "financial, or mathematical domain below.\n\n";

    cout << "1. Everyday Utilities\n";
    cout << "2. Linear Algebra\n";
    cout << "3. Medical & Health\n";
    cout << "4. Physics\n";
    cout << "5. Finance & Economics\n";
    cout << "6. Electronics & Engineering\n";
    cout << "7. Statistics & Data Analysis\n";
    cout << "8. Mathematics & Number Theory\n";
    cout << "9. Project Statistics\n";
    cout << "10. Exit\n";

    cout << "------------------------------------------------------------\n";
}


// =====================================================
// MAIN FUNCTION
// =====================================================
int main() {

    int choice = 0;

    while (choice != 10) {

        showHomepage();

        cout << "\nEnter your choice (1-10): ";
        cin >> choice;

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

                cout << "\n============================================================\n";
                cout << "                     EXITING NEXUS\n";
                cout << "============================================================\n";

                cout << "Thank you for using NEXUS!\n";

                cout << "Total calculations completed this session: "
                     << totalCalculations << "\n\n";

                break;

            default:

                cout << "\nInvalid choice! Please select between 1 and 10.\n";
        }
    }

    return 0;
}
