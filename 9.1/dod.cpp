#include "dod.h"
#include "var.h"
using namespace nsVar;

void nsDod::dod() {
    // a_n = a_{n-1} * ( -1/x^2 ) * (2n-1)/(2n+1)
    a *= (-1.0 / (x * x)) * ((2 * n - 1.0) / (2 * n + 1.0));
}
