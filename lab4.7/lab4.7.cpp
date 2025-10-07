#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main()
{
    double xp, xk, x, dx, eps, a = 0, R = 0, S = 0;
    int n = 0;

    cout << "xp = "; cin >> xp;
    cout << "xk = "; cin >> xk;
    cout << "dx = "; cin >> dx;
    cout << "eps = "; cin >> eps;

    cout << fixed;
    cout << "---------------------------------------------------" << endl;
    cout << "|" << setw(7) << "x" << " |"
        << setw(15) << "ln(1 - x)" << " |"
        << setw(15) << "S (Taylor)" << " |"
        << setw(5) << "n" << " |" << endl;
    cout << "---------------------------------------------------" << endl;

    x = xp;
    while (x <= xk)
    {
        if (x <= -1 || x >= 1) {
            cout << "|" << setw(7) << setprecision(2) << x << " |"
                << setw(15) << "Out of range" << " |"
                << setw(15) << "-" << " |"
                << setw(5) << "-" << " |" << endl;
            x += dx;
            continue;
        }

        n = 1;
        a = -x; // перший доданок: -x^1 / 1
        S = a;

        do {
            n++;
            R = -x * (n - 1) / n; // рекурентне співвідношення
            a *= R;
            S += a;
        } while (fabs(a) >= eps);

        cout << "|" << setw(7) << setprecision(2) << x << " |"
            << setw(15) << setprecision(8) << log(1 - x) << " |"
            << setw(15) << setprecision(8) << S << " |"
            << setw(5) << n << " |" << endl;

        x += dx;
    }

    cout << "---------------------------------------------------" << endl;
    return 0;
}