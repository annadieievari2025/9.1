#include <iostream>
#include <iomanip>
#include <cmath>

#include "var.h"
#include "sum.h"

using namespace std;
using namespace nsVar;
using namespace nsSum;

int main() {
    cout << "x_p = "; cin >> x_p;
    cout << "x_k = "; cin >> x_k;
    cout << "dx  = "; cin >> dx;
    cout << "eps = "; cin >> e;

    cout << "\n---------------------------------------------------------------\n";
    cout << setw(10) << "x"
        << setw(20) << "arctg(x)"
        << setw(20) << "sum"
        << setw(10) << "n"
        << "\n---------------------------------------------------------------\n";

    for (x = x_p; x <= x_k; x += dx) {
        sum();
        cout << setw(10) << x
            << setw(20) << atan(x)
            << setw(20) << s
            << setw(10) << n << endl;
    }

    return 0;
}
