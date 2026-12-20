#include <iostream>
#include <iomanip>
#include <cmath>
#include "common.h"
#include "finance.h"

using namespace std;

void simpleInterestCalculator() {
    printHeader("SIMPLE INTEREST CALCULATOR");
    cout << "Formula: SI = (P x R x T) / 100\n";
    cout << "         Final Amount = P + SI\n\n";

    double principal = getDoubleInput("Enter principal amount (P): ");
    double rate = getDoubleInput("Enter annual interest rate (%): ");
    double timeYears = getDoubleInput("Enter time period (years): ");

    if (principal < 0.0 || rate < 0.0 || timeYears < 0.0) {
        cout << "\nError: Principal, rate, and time cannot be negative.\n";
        return;
    }

    double simpleInterest = (principal * rate * timeYears) / 100.0;
    double finalAmount = principal + simpleInterest;

    cout << fixed << setprecision(2);
    printDivider();
    cout << "Original Principal : " << principal << " currency units\n";
    cout << "Simple Interest    : " << simpleInterest << " currency units\n";
    cout << "Final Total Amount : " << finalAmount << " currency units\n";
    cout << "Explanation: Simple interest grows linearly on the original principal.\n";
    totalCalculations++;
}

void compoundInterestCalculator() {
    printHeader("COMPOUND INTEREST CALCULATOR");
    cout << "Formula: A = P x pow(1 + R / (100 x n), n x T)\n";
    cout << "         CI = A - P\n\n";

    double principal = getDoubleInput("Enter principal amount (P): ");
    double rate = getDoubleInput("Enter annual interest rate (%): ");
    double timeYears = getDoubleInput("Enter time period (years): ");
    int compoundsPerYear = getIntInput("Enter compounding periods per year (e.g., 1, 4, 12): ");

    if (principal < 0.0 || rate < 0.0 || timeYears < 0.0 || compoundsPerYear <= 0) {
        cout << "\nError: Principal, rate, and time must be >= 0, and compounding frequency >= 1.\n";
        return;
    }

    double base = 1.0 + (rate / (100.0 * compoundsPerYear));
    double exponent = compoundsPerYear * timeYears;
    double finalAmount = principal * pow(base, exponent);
    double compoundInterest = finalAmount - principal;

    cout << fixed << setprecision(2);
    printDivider();
    cout << "Original Principal : " << principal << " currency units\n";
    cout << "Compound Interest  : " << compoundInterest << " currency units\n";
    cout << "Final Total Amount : " << finalAmount << " currency units\n";
    cout << "Explanation: Interest is reinvested " << compoundsPerYear
         << " time(s) per year.\n";
    totalCalculations++;
}

void discountCalculator() {
    printHeader("DISCOUNT CALCULATOR");
    cout << "Formula: Discount = Original Price x (Discount % / 100)\n";
    cout << "         Final Price = Original Price - Discount\n\n";

    double originalPrice = getDoubleInput("Enter original price: ");
    double discountPercent = getDoubleInput("Enter discount percentage (0-100): ");

    if (originalPrice < 0.0 || discountPercent < 0.0 || discountPercent > 100.0) {
        cout << "\nError: Price must be >= 0 and discount must be between 0% and 100%.\n";
        return;
    }

    double discountAmount = originalPrice * (discountPercent / 100.0);
    double finalPrice = originalPrice - discountAmount;

    cout << fixed << setprecision(2);
    printDivider();
    cout << "Original Price  : " << originalPrice << " currency units\n";
    cout << "Discount Amount : " << discountAmount << " currency units (" << discountPercent << "%)\n";
    cout << "Final Price     : " << finalPrice << " currency units\n";
    cout << "Explanation: Subtracted the discount amount from the original price.\n";
    totalCalculations++;
}

void profitLossCalculator() {
    printHeader("PROFIT AND LOSS PERCENTAGE CALCULATOR");
    cout << "Formulas:\n";
    cout << "  Profit % = ((SP - CP) / CP) x 100  (when SP > CP)\n";
    cout << "  Loss %   = ((CP - SP) / CP) x 100  (when CP > SP)\n\n";

    double costPrice = getDoubleInput("Enter Cost Price (CP): ");
    double sellingPrice = getDoubleInput("Enter Selling Price (SP): ");

    if (costPrice <= 0.0 || sellingPrice < 0.0) {
        cout << "\nError: Cost Price must be > 0 and Selling Price must be >= 0.\n";
        return;
    }

    cout << fixed << setprecision(2);
    printDivider();
    cout << "Cost Price (CP)    : " << costPrice << " currency units\n";
    cout << "Selling Price (SP) : " << sellingPrice << " currency units\n";

    if (sellingPrice > costPrice) {
        double profit = sellingPrice - costPrice;
        double profitPercent = (profit / costPrice) * 100.0;
        cout << "Outcome            : PROFIT\n";
        cout << "Profit Amount      : " << profit << " currency units\n";
        cout << "Profit Percentage  : " << profitPercent << " %\n";
        cout << "Explanation: Selling price is higher than cost price.\n";
    } else if (costPrice > sellingPrice) {
        double loss = costPrice - sellingPrice;
        double lossPercent = (loss / costPrice) * 100.0;
        cout << "Outcome            : LOSS\n";
        cout << "Loss Amount        : " << loss << " currency units\n";
        cout << "Loss Percentage    : " << lossPercent << " %\n";
        cout << "Explanation: Cost price is higher than selling price.\n";
    } else {
        cout << "Outcome            : NO PROFIT, NO LOSS (0.00 %)\n";
        cout << "Explanation: Selling price equals cost price (break-even).\n";
    }
    totalCalculations++;
}

void financeMenu() {
    static int menuVisits = 0;
    menuVisits++;
    domainVisits[4] = menuVisits;

    int choice = 0;

    do {
        printHeader("DOMAIN 5: FINANCE & ECONOMICS");
        cout << "Menu Opened: " << menuVisits << " time(s)\n";
        printDivider();
        cout << "  1. Simple Interest Calculator\n";
        cout << "  2. Compound Interest Calculator\n";
        cout << "  3. Discount Calculator\n";
        cout << "  4. Profit & Loss Percentage Calculator\n";
        cout << "  5. Return to Homepage\n";
        printDivider();

        choice = getIntInput("Select a calculator (1-5): ");
        if (cin.eof()) {
            break;
        }

        switch (choice) {
            case 1:
                do {
                    simpleInterestCalculator();
                } while (askRepeatCalculation());
                break;
            case 2:
                do {
                    compoundInterestCalculator();
                } while (askRepeatCalculation());
                break;
            case 3:
                do {
                    discountCalculator();
                } while (askRepeatCalculation());
                break;
            case 4:
                do {
                    profitLossCalculator();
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
