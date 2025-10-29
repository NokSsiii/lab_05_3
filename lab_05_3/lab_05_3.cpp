//lab_05_3
#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

double z(double x);

int main()
{
    double k_poch, k_k, z_result;
    int n;

    cout << "k_poch = "; cin >> k_poch;
    cout << "k_k = "; cin >> k_k;
    cout << "n = "; cin >> n;

    double dk = (k_k - k_poch) / n;

    cout << fixed << setprecision(6);
    cout << "----------------------------------------\n";
    cout << setw(10) << "k" << setw(20) << "z(1 - k^2) + z^2(1 + z(k))" << endl;
    cout << "----------------------------------------\n";

    for (double k = k_poch; k <= k_k + 1e-9; k += dk)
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
        double a = 1.0; // перший член суми
        for (int j = 0; j <= 7; j++)
        {
            if (j > 0) a *= (-1) * x / (2 * j); // рекурентне відношення
            S += a;
        }
        return exp(x) * S; // бо у формулі є множник 1/e^-x = e^x
    }
}
