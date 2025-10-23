#include <iostream>
#include <cmath>

using namespace std;


double s(const double x);

int main()
{
    double tp, tk, z;
    int n;

    cout << "tp = "; cin >> tp;
    cout << "tk = "; cin >> tk;
    cout << "n  = "; cin >> n;

    double dt = (tk - tp) / n;

    double t = tp;

    while (t <= tk)
    {
        z = s(2 * t + 1) + 2 * s(t * t) + sqrt(s(1));
        cout << t << "  " << z << endl;
        t += dt;
    }

    return 0;
}
double s(const double x)
{
    if (abs(x) >= 1 || x == 0)
        return (cos(x) * cos(x) + 1) / exp(x);
    else
    {
        double S = 2 * x;
        double a = S;
        for (int k = 1; k < 5; k++)
        {
            double R = (4 * x * x) / ((2 * k) * (2 * k + 1));
            a *= R;
            S += a;
        }
        double denom = sin(2 * x);
        return S / denom;
    }
}