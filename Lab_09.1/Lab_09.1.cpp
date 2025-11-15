//////////////////////////////////////////////////////////////////////////////
// Lab_9_1.cpp
//
#include <iostream>
#include <cmath>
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
    cout << "xp = "; cin >> xp;
    cout << "xk = "; cin >> xk;
    cout << "dx = "; cin >> dx;
    cout << "eps = "; cin >> eps;


    cout << "\n## Table of Function f(x) = ln((x+1)/(x-1)) and Taylor Series Sum\n";
    cout << fixed;
    cout << fixed << setprecision(6);
    cout << "+---------------+---------------------+---------------------+-------------+\n";
    cout << "|" << setw(14) << "x" << " |"
        << setw(20) << "f(x) = ..." << " |"
        << setw(20) << "Series Sum 2*S" << " |"
        << setw(12) << "Num Terms" << " |\n";
    cout << "+---------------+---------------------+---------------------+-------------+\n";

    x = xp;
    while (x <= xk + 1e-9)
    {
        sum(); 

        double sum_final = 2.0 * s; 
        double fx = log((x + 1) / (x - 1));

        cout << "|" << setw(14) << setprecision(4) << x
            << " |" << setw(20) << setprecision(10) << fx
            << " |" << setw(20) << setprecision(10) << sum_final
            << " |" << setw(12) << n + 1 << " |\n"; // 
        cout << "+---------------+---------------------+---------------------+-------------+\n";

        x += dx;
    }

    return 0;
}