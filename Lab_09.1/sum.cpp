//////////////////////////////////////////////////////////////////////////////
// sum.cpp
//
#include <cmath> 
#include "dod.h"
#include "sum.h"
#include "var.h" 

using namespace nsDod;
using namespace nsVar;

void nsSum::sum() {
    n = 0;
    a = 1.0 / x;
    x_sq_inv = 1.0 / (x * x);
    s = a;

    do {
        n++;
        dod();
        s += a;
    } while (fabs(a) >= eps);
}