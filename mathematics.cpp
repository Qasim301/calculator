#include <iostream>
#include <iomanip>
#include <cmath>
#include "common.h"
#include "mathematics.h"

using namespace std;


// Counts how many times this menu is opened
int mathematicsMenuVisitCount = 0;


// =====================================================
// FACTORIAL CALCULATOR
// =====================================================
void factorialCalculator() {

    cout << "\n========== FACTORIAL CALCULATOR ==========\n";
    cout << "Formula: n! = 1 x 2 x 3 x ... x n\n";
    cout << "Note: 0! = 1\n\n";

    int n;

    cout << "Enter a non-negative integer (0-20): ";
    cin >> n;

    if (n < 0) {
        cout << "\nError: Factorial is not defined for negative numbers.\n";
        return;
    }
    else if (n > 20) {
        cout << "\nError: Please enter a number between 0 and 20.\n";
        return;
    }

    unsigned long long factorial = 1;

    for (int i = 1; i <= n; i++) {
        factorial = factorial * i;
    }

    cout << "\nResult: " << n << "! = " << factorial << "\n";
    cout << "Explanation: All positive integers from 1 to "
         << n << " were multiplied.\n";

    totalCalculations = totalCalculations + 1;
}


// =====================================================
// PRIME NUMBER CHECKER
// =====================================================
void primeNumberChecker() {

    cout << "\n========== PRIME NUMBER CHECKER ==========\n";
    cout << "A prime number is greater than 1 and is divisible\n";
    cout << "only by 1 and itself.\n\n";

    int n;

    cout << "Enter an integer: ";
    cin >> n;

    if (n <= 1) {
        cout << "\nResult: " << n << " is NOT a prime number.\n";
        cout << "Explanation: Prime numbers must be greater than 1.\n";

        totalCalculations = totalCalculations + 1;
        return;
    }

    bool isPrime = true;
    int firstDivisor = 0;

    for (int i = 2; i * i <= n; i++) {

        if (n % i == 0) {
            isPrime = false;
            firstDivisor = i;
            break;
        }
    }

    if (isPrime == true) {
        cout << "\nResult: " << n << " IS a prime number.\n";
        cout << "Explanation: No number from 2 to its square root divides it evenly.\n";
    }
    else {
        cout << "\nResult: " << n << " is NOT a prime number.\n";
        cout << "Explanation: It is divisible by " << firstDivisor << ".\n";
    }

    totalCalculations = totalCalculations + 1;
}


// =====================================================
// GCD AND LCM CALCULATOR
// =====================================================
void gcdLcmCalculator() {

    cout << "\n========== GCD AND LCM CALCULATOR ==========\n";
    cout << "GCD: Greatest Common Divisor\n";
    cout << "LCM: Least Common Multiple\n\n";

    int a, b;

    cout << "Enter first integer (a): ";
    cin >> a;

    cout << "Enter second integer (b): ";
    cin >> b;

    if (a == 0 && b == 0) {
        cout << "\nError: GCD of 0 and 0 is undefined.\n";
        return;
    }

    // Convert negative numbers into positive values
    long long absA = a;
    long long absB = b;

    if (absA < 0) {
        absA = -absA;
    }

    if (absB < 0) {
        absB = -absB;
    }

    // Euclidean Algorithm for GCD
    long long x = absA;
    long long y = absB;

    while (y != 0) {

        long long remainder = x % y;

        x = y;
        y = remainder;
    }

    long long gcd = x;
    long long lcm = 0;

    // Calculate LCM
    if (absA != 0 && absB != 0) {
        lcm = (absA / gcd) * absB;
    }

    cout << "\nGCD(" << a << ", " << b << ") = " << gcd << "\n";
    cout << "LCM(" << a << ", " << b << ") = " << lcm << "\n";

    cout << "Explanation: GCD is the largest common factor.\n";
    cout << "LCM is the smallest common multiple.\n";

    totalCalculations = totalCalculations + 1;
}


// =====================================================
// QUADRATIC EQUATION SOLVER
// =====================================================
void quadraticEquationSolver() {

    cout << "\n========== QUADRATIC EQUATION SOLVER ==========\n";

    cout << "Standard Form: ax^2 + bx + c = 0\n";
    cout << "Discriminant: D = b^2 - 4ac\n";
    cout << "Roots: x = (-b +/- sqrt(D)) / (2a)\n\n";

    double a, b, c;

    cout << "Enter coefficient a: ";
    cin >> a;

    cout << "Enter coefficient b: ";
    cin >> b;

    cout << "Enter coefficient c: ";
    cin >> c;

    cout << fixed << setprecision(3);

    // Check if equation is quadratic
    if (a == 0.0) {

        cout << "\nThis is not a quadratic equation.\n";
        cout << "It is a linear equation: bx + c = 0.\n";

        if (b != 0.0) {

            double linearRoot = -c / b;

            cout << "Linear Solution: x = " << linearRoot << "\n";

            totalCalculations = totalCalculations + 1;
        }
        else if (c == 0.0) {
            cout << "Infinite solutions exist because 0 = 0.\n";
        }
        else {
            cout << "No solution exists.\n";
        }

        return;
    }

    // Calculate discriminant
    double discriminant = (b * b) - (4 * a * c);

    cout << "\nDiscriminant (D) = " << discriminant << "\n";

    // Case 1: Two different real roots
    if (discriminant > 0) {

        double root1 = (-b + sqrt(discriminant)) / (2 * a);
        double root2 = (-b - sqrt(discriminant)) / (2 * a);

        cout << "\nTwo different real roots exist.\n";
        cout << "Root 1 = " << root1 << "\n";
        cout << "Root 2 = " << root2 << "\n";
        cout << "Explanation: D is greater than 0.\n";
    }

    // Case 2: Two equal real roots
    else if (discriminant == 0) {

        double root = -b / (2 * a);

        cout << "\nOne repeated real root exists.\n";
        cout << "Root 1 = Root 2 = " << root << "\n";
        cout << "Explanation: D is equal to 0.\n";
    }

    // Case 3: Complex roots
    else {

        cout << "\nNo real roots exist.\n";
        cout << "The roots are complex because D is negative.\n";
    }

    totalCalculations = totalCalculations + 1;
}


// =====================================================
// MATHEMATICS MENU
// =====================================================
void mathematicsMenu() {

    mathematicsMenuVisitCount = mathematicsMenuVisitCount + 1;
    domainVisits[7] = mathematicsMenuVisitCount;

    int choice = 0;

    while (choice != 5) {

        cout << "\n============================================\n";
        cout << " DOMAIN 8: MATHEMATICS & NUMBER THEORY\n";
        cout << "============================================\n";

        cout << "Menu Opened: " << mathematicsMenuVisitCount << " time(s)\n\n";

        cout << "1. Factorial Calculator\n";
        cout << "2. Prime Number Checker\n";
        cout << "3. GCD & LCM Calculator\n";
        cout << "4. Quadratic Equation Solver\n";
        cout << "5. Return to Homepage\n";

        cout << "\nSelect a calculator (1-5): ";
        cin >> choice;

        switch (choice) {

            case 1: {
                char again = 'y';

                while (again == 'y' || again == 'Y') {
                    factorialCalculator();

                    cout << "\nDo you want another calculation? (y/n): ";
                    cin >> again;
                }
                break;
            }

            case 2: {
                char again = 'y';

                while (again == 'y' || again == 'Y') {
                    primeNumberChecker();

                    cout << "\nDo you want another calculation? (y/n): ";
                    cin >> again;
                }
                break;
            }

            case 3: {
                char again = 'y';

                while (again == 'y' || again == 'Y') {
                    gcdLcmCalculator();

                    cout << "\nDo you want another calculation? (y/n): ";
                    cin >> again;
                }
                break;
            }

            case 4: {
                char again = 'y';

                while (again == 'y' || again == 'Y') {
                    quadraticEquationSolver();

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
#include "mathematics.h"

using namespace std;

void factorialCalculator() {
    printHeader("FACTORIAL CALCULATOR");
    cout << "Formula: n! = 1 x 2 x 3 x ... x n  (0! = 1)\n\n";

    int n = getIntInput("Enter a non-negative integer (0-20): ");
    if (n < 0) {
        cout << "\nError: Factorial is not defined for negative numbers.\n";
        return;
    }
    if (n > 20) {
        cout << "\nError: Input exceeds 20 (64-bit integer limit for exact factorial).\n";
        return;
    }

    unsigned long long factorial = 1;
    for (int i = 1; i <= n; i++) {
        factorial *= i;
    }

    printDivider();
    cout << "Result: " << n << "! = " << factorial << "\n";
    cout << "Explanation: Multiplied all positive integers from 1 up to " << n << ".\n";
    totalCalculations++;
}

void primeNumberChecker() {
    printHeader("PRIME NUMBER CHECKER");
    cout << "Rule: A prime number is an integer > 1 divisible only by 1 and itself.\n\n";

    int n = getIntInput("Enter an integer: ");

    printDivider();
    if (n <= 1) {
        cout << "Result: " << n << " is NOT a prime number.\n";
        cout << "Explanation: Prime numbers must be integers greater than 1.\n";
        totalCalculations++;
        return;
    }

    bool isPrime = true;
    int firstDivisor = 0;

    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            isPrime = false;
            firstDivisor = i;
            break;
        }
    }

    if (isPrime) {
        cout << "Result: " << n << " IS a prime number.\n";
        cout << "Explanation: No integer from 2 up to sqrt(" << n << ") divides " << n << " evenly.\n";
    } else {
        cout << "Result: " << n << " is NOT a prime number (composite).\n";
        cout << "Explanation: " << n << " is divisible by " << firstDivisor << ".\n";
    }
    totalCalculations++;
}

void gcdLcmCalculator() {
    printHeader("GCD AND LCM CALCULATOR");
    cout << "Formulas:\n";
    cout << "  GCD: Euclidean Algorithm (repeated remainder)\n";
    cout << "  LCM(a, b) = (|a| x |b|) / GCD(a, b)\n\n";

    int a = getIntInput("Enter first integer (a): ");
    int b = getIntInput("Enter second integer (b): ");

    if (a == 0 && b == 0) {
        cout << "\nError: GCD(0, 0) is undefined.\n";
        return;
    }

    long long absA = (a < 0) ? -static_cast<long long>(a) : static_cast<long long>(a);
    long long absB = (b < 0) ? -static_cast<long long>(b) : static_cast<long long>(b);

    long long x = absA;
    long long y = absB;
    while (y != 0) {
        long long remainder = x % y;
        x = y;
        y = remainder;
    }

    long long gcd = x;
    long long lcm = (absA == 0 || absB == 0) ? 0 : (absA / gcd) * absB;

    printDivider();
    cout << "Result: GCD(" << a << ", " << b << ") = " << gcd << "\n";
    cout << "        LCM(" << a << ", " << b << ") = " << lcm << "\n";
    cout << "Explanation: GCD is the largest common factor; LCM is the smallest common multiple.\n";
    totalCalculations++;
}

void quadraticEquationSolver() {
    printHeader("QUADRATIC EQUATION SOLVER");
    cout << "Standard Form: ax^2 + bx + c = 0\n";
    cout << "Discriminant : D = b^2 - 4ac\n";
    cout << "Roots Formula: x = (-b +/- sqrt(D)) / (2a)\n\n";

    double a = getDoubleInput("Enter coefficient a: ");
    double b = getDoubleInput("Enter coefficient b: ");
    double c = getDoubleInput("Enter coefficient c: ");

    cout << fixed << setprecision(3);
    printDivider();

    if (a == 0.0) {
        cout << "Notice: Since a = 0, this is NOT a quadratic equation (it is linear: bx + c = 0).\n";
        if (b != 0.0) {
            double linearRoot = -c / b;
            cout << "Linear Solution: x = " << linearRoot << "\n";
            totalCalculations++;
        } else if (c == 0.0) {
            cout << "0 = 0 (infinite solutions).\n";
        } else {
            cout << "No solution exists (" << c << " = 0 is false).\n";
        }
        return;
    }

    double discriminant = (b * b) - (4.0 * a * c);
    cout << "Discriminant (D) = " << discriminant << "\n";

    if (discriminant > 0.0) {
        double root1 = (-b + sqrt(discriminant)) / (2.0 * a);
        double root2 = (-b - sqrt(discriminant)) / (2.0 * a);
        cout << "Result: Two distinct real roots exist.\n";
        cout << "  x1 = " << root1 << "\n";
        cout << "  x2 = " << root2 << "\n";
        cout << "Explanation: D > 0 produces two different real solutions.\n";
    } else if (discriminant == 0.0) {
        double root = -b / (2.0 * a);
        cout << "Result: One repeated real root exists.\n";
        cout << "  x1 = x2 = " << root << "\n";
        cout << "Explanation: D = 0 produces two equal real roots.\n";
    } else {
        cout << "Result: No real roots exist (D < 0, roots are complex).\n";
        cout << "Explanation: A negative discriminant has no square root in real numbers.\n";
    }
    totalCalculations++;
}

void mathematicsMenu() {
    static int menuVisits = 0;
    menuVisits++;
    domainVisits[7] = menuVisits;

    int choice = 0;

    do {
        printHeader("DOMAIN 8: MATHEMATICS & NUMBER THEORY");
        cout << "Menu Opened: " << menuVisits << " time(s)\n";
        printDivider();
        cout << "  1. Factorial Calculator\n";
        cout << "  2. Prime Number Checker\n";
        cout << "  3. GCD & LCM Calculator\n";
        cout << "  4. Quadratic Equation Solver\n";
        cout << "  5. Return to Homepage\n";
        printDivider();

        choice = getIntInput("Select a calculator (1-5): ");
        if (cin.eof()) {
            break;
        }

        switch (choice) {
            case 1:
                do {
                    factorialCalculator();
                } while (askRepeatCalculation());
                break;
            case 2:
                do {
                    primeNumberChecker();
                } while (askRepeatCalculation());
                break;
            case 3:
                do {
                    gcdLcmCalculator();
                } while (askRepeatCalculation());
                break;
            case 4:
                do {
                    quadraticEquationSolver();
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