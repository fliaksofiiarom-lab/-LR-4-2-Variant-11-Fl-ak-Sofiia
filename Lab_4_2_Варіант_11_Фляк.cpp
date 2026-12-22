// Lab_4_2.cpp
// Фляк Софія Романівна
// Лабораторна робота № 4.2
// Табуляція функції, заданої формулою: функція однієї змінної.
// Варіант 11

#include <iostream>
#include <cmath>
#include <iomanip>
#include <Windows.h>

using namespace std;

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    double xp, xk, dx, x, y;

    cout << "xp = "; cin >> xp;
    cout << "xk = "; cin >> xk;
    cout << "dx = "; cin >> dx;

    cout << fixed;
    cout << "---------------------------" << endl;
    cout << "|" << setw(7) << "x" << " |" << setw(10) << "y" << " |" << endl;
    cout << "---------------------------" << endl;

    x = xp;
    while (x <= xk)
    {
        if (x <= -1)
            y = 2 * fabs(5 - x) - exp(2 + x);
        else if (x < 1)
            y = 2 * fabs(5 - x) - pow(sin(1.0 / fabs(2 + x)), 2);
        else
            y = 2 * fabs(5 - x) - (pow(cos(x), 2) / (1 + fabs(sin(x))));

        cout << "|" << setw(7) << setprecision(2) << x << " |"
             << setw(10) << setprecision(3) << y << " |" << endl;

        x += dx;
    }
    cout << "---------------------------" << endl;

    cin.get();
    return 0;
}
