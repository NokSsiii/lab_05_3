//lab_05_3
#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

double z(double x);

int main()
{
    double pk, kk, z_result;
    int n;

    cout << "pk = "; cin >> pk;
    cout << "kk = "; cin >> kk;
    cout << "n = "; cin >> n;

    double dk = (kk - pk) / n;

    cout << fixed << setprecision(6);
    cout << "----------------------------------------\n";
    cout << setw(10) << "k" << setw(20) << "z(1 - k^2) + z^2(1 + z(k))" << endl;
    cout << "----------------------------------------\n";

    for (double k = pk; k <= kk + 1e-9; k += dk)
    {
        z_result = z(1 - k * k) + pow(z(1 + z(k)), 2);
        cout << setw(10) << k << setw(20) << z_result << endl;
    }

    cout << "----------------------------------------\n";
    return 0;
}

double z(double x)
{
    if (fabs(x) >= 1)
    {
        return (1 - sin(x)) / (exp(x) + pow(cos(x), 2));
    }
    else
    {
        double S = 0;
        double a = 1.0;
        for (int j = 0; j <= 7; j++)
        {
            if (j > 0) a *= (-1) * x / (2 * j);
            S += a;
        }
        return exp(x) * S;
    }
}
