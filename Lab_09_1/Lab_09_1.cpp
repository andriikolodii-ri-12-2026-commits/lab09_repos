//////////////////////////////////////////////////////////////////////////////
// Lab_09_1.cpp
// Колодій Андрій
// Лабораторна робота № 9.1
// Простори імен.
// Варіант 15
// головний файл проекту – функція main

#include <iostream>
#include <math.h>
#include <iomanip>
#include "dod.h"
#include "sum.h"
#include "var.h"

using namespace std;
using namespace nsDod;
using namespace nsSum;
using namespace nsVar;

int main()
{
    cout << "x_p = "; cin >> x_p;
    cout << "x_k = "; cin >> x_k;
    cout << "dx = "; cin >> dx;
    cout << "e = "; cin >> e;
    cout << endl;

    cout << fixed;
    cout << "Table of values of function sin(x)/x" << endl;     // заголовок таблиці
    cout << "-----------------------------------------" << endl;
    cout << "|" << setw(7) << "x" << " |"                         // шапка таблиці
        << setw(10) << "sin(x)/x" << " |"
        << setw(10) << "S" << " |"
        << setw(5) << "n" << " |"
        << endl;
    cout << "-----------------------------------------" << endl;

    x = x_p;
    while (x <= x_k)
    {
        sum();                                                    // виклик процедури обчислення суми

        cout << "|" << setw(7) << setprecision(2) << x << " |"
            << setw(10) << setprecision(5) << sin(x) / x << " |"
            << setw(10) << setprecision(5) << s << " |"
            << setw(5) << n << " |"
            << endl;
        x += dx;
    }
    cout << "-----------------------------------------" << endl;

    cin.get();
    return 0;
}