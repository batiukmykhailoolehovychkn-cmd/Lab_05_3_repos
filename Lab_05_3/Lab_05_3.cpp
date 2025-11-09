// Lab_05_3.cpp
// Батюк Михайло
// Лабораторна робота № 5.3
// Функції, що містять розгалуження та цикли з рекурентними співвідношеннями
// Варіант 8

#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

double s(const double x);

int main()
{
    double rp, rk, z; 
    int n;

    cout << "rp = "; cin >> rp;
    cout << "rk = "; cin >> rk;
    cout << "n  = "; cin >> n;

    double dr = (rk - rp) / n;

    cout << "---------------------------------------" << endl;
    cout << "| " << setw(12) << "r" << " | "
        << setw(20) << "z" << " |" << endl;
    cout << "---------------------------------------" << endl;

    for (int i = 0; i <= n; i++)
    {
        double r = rp + i * dr;

        if (i == n) r = rk;

        cout << "| " << setw(12) << fixed << setprecision(4) << r;

        if (r < 1.0)
        {
            cout << " | " << setw(20) << "ERROR: r < 1" << " |";
        }
        else
        {
            double s1 = s(sqrt(r + 1));
            double s2 = s(sqrt(r - 1));
            z = s1 - pow(s2, 2) + 1;

            cout << " | " << setw(20) << fixed << setprecision(7) << z << " |";
        }
        cout << endl;
    }


    cout << "---------------------------------------" << endl;

    return 0;
}


double s(const double x)
{
    if (abs(x) >= 1)
    {
        double num = 1 + x * x + sqrt(abs(sin(x)));
        double den = pow(sin(2 * x * x), 2) + 1;
        return num / den;
    }
    else
    {
        double S1 = 1.0; 
        double a = 1.0;
        for (int j = 1; j <= 5; j++)
        {
            a *= x / j; 
            S1 += a;
        }

        double S2 = 0.0; 
        double b = 1.0;  
        for (int k = 1; k <= 6; k++)
        {
            b *= x / k; 
            S2 += b;
        }

        return S1 + S2;
    }
}