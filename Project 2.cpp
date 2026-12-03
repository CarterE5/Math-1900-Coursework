// Carter Ensley
// Project 2
// quadratic_roots.cpp
// Models several quadratic equations (ax^2 + bx + c = 0) and uses the
// discriminant (b^2 - 4ac) to determine how many real roots each one has.

#include <iostream>
#include <limits>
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
    double a[NUM_EQUATIONS];
    double b[NUM_EQUATIONS];
    double c[NUM_EQUATIONS];

    // Ask the user for the coefficients of each equation.
    for (int i = 0; i < NUM_EQUATIONS; i++)
    {
        while (true)
        {
            cout << "Enter a, b, and c for equation " << (i + 1) << ": ";

            if (!(cin >> a[i] >> b[i] >> c[i]))
            {
                // Input was not a number: clear the error and discard the line.
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                cout << "Please enter numbers only." << endl;
            }
            else if (a[i] == 0)
            {
                // a cannot be 0, or the equation is not quadratic.
                cout << "a cannot be 0 (the equation would not be quadratic)." << endl;
            }
            else
            {
                break;   // valid input
            }
        }
    }

    cout << endl;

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
