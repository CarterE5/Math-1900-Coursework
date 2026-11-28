// Carter Ensley
// Project 2
// quadratic_roots.cpp
// Models several quadratic equations (ax^2 + bx + c = 0) and uses the
// discriminant (b^2 - 4ac) to determine how many real roots each one has.

#include <iostream>
using namespace std;

// Returns the number of real roots (0, 1, or 2) of ax^2 + bx + c = 0,
// based on the sign of the discriminant.
int countRoots(double a, double b, double c)
{
    double discriminant = b * b - 4 * a * c;

    if (discriminant > 0)
        return 2;
    else if (discriminant == 0)
        return 1;
    else
        return 0;
}

int main()
{
    const int NUM_EQUATIONS = 3;

    // Coefficients for each equation, stored in parallel arrays.
    // Equation i is: a[i]x^2 + b[i]x + c[i] = 0
    double a[NUM_EQUATIONS] = { 1,  1, 1 };
    double b[NUM_EQUATIONS] = { -3, 2, 0 };
    double c[NUM_EQUATIONS] = { 2,  1, 4 };

    // Call countRoots once per equation and print the results.
    for (int i = 0; i < NUM_EQUATIONS; i++)
    {
        int roots = countRoots(a[i], b[i], c[i]);

        cout << "Equation " << (i + 1) << ": "
            << a[i] << "x^2 + " << b[i] << "x + " << c[i] << " = 0"
            << " -> " << roots << " real root(s)" << endl;
    }

    return 0;
}