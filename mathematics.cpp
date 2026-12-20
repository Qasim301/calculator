#include <iostream>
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
