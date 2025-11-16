#include "sum.h"
#include "dod.h"
#include "var.h"
#include <cmath>

using namespace nsVar;
using namespace nsDod;

void nsSum::sum() {
    n = 0;
    a = -1.0 / x;      // перший доданок
    s = a;

    while (fabs(a) > e) {
        n++;
        dod();
        s += a;
    }

    s += 3.14159265358979323846 / 2;
    // додаємо π/2 згідно формули
}
