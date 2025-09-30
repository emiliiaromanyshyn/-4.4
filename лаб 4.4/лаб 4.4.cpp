#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main()
{
    double x, y, R1, R2, xp, xk, dx;

    // Введення параметрів
    cout << "R1 = "; cin >> R1;
    cout << "R2 = "; cin >> R2;
    cout << "xp = "; cin >> xp;
    cout << "xk = "; cin >> xk;
    cout << "dx = "; cin >> dx;

    cout << fixed << setprecision(3);
    cout << "---------------------------" << endl;
    cout << "|" << setw(25) << "  Table of values" << " |" << endl;
    cout << "---------------------------" << endl;
    cout << "|" << setw(5) << "x" << " |"
        << setw(7) << "y" << " |" << endl;
    cout << "---------------------------" << endl;

    x = xp;
    while (x <= xk)
    {
        if (x <= -6 - R1)
            y = 0;
        else 
            if (-6 - R1 < x && x <= -6)
            y = -sqrt(R1 * R1 - pow(x + 6, 2));
        else 
                if (-6 < x && x <= -R1)
            y = x + 2 * R1;
        else 
                    if (-R1 < x && x <= 0)
            y = sqrt(R1 * R1 - x * x);
        else 
                        if (0 < x && x <= 3)
            y = -x + 3 * R1;
        else 
                            if (x > 3)
            y = (R1 / 3.0) * (x - 3);
        else
            y = NAN;

        cout << "|" << setw(5) << setprecision(2) << x << " |"
            << setw(7) << setprecision(3) << y << " |" << endl;

        x += dx;
    }

    cout << "---------------------------" << endl;
    return 0;
}

