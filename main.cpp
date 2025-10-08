#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main()
{
    double xp, xk, x, dx, eps;
    double a, R, S;
    int n;

    cout << "xp = "; cin >> xp;
    cout << "xk = "; cin >> xk;
    cout << "dx = "; cin >> dx;
    cout << "eps = "; cin >> eps;

    cout << fixed;
    cout << "-----------------------------------------------------" << endl;
    cout << "|" << setw(7) << "x"
         << " |" << setw(15) << "ln(x)"
         << " |" << setw(15) << "S"
         << " |" << setw(7) << "n"
         << " |" << endl;
    cout << "-----------------------------------------------------" << endl;

    x = xp;
    while (x <= xk)
    {
        n = 0;
        a = x - 1;
        S = a;

        do {
            n++;
            R = -1 * (x - 1) * n / (n + 1);
            a *= R;
            S += a;
        } while (abs(a) >= eps);

        cout << "|" << setw(7) << setprecision(2) << x
             << " |" << setw(15) << setprecision(8) << log(x)
             << " |" << setw(15) << setprecision(8) << S
             << " |" << setw(7) << n
             << " |" << endl;

        x += dx;
    }

    cout << "-----------------------------------------------------" << endl;
    return 0;
}
