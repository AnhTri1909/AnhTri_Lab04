#include "DaThuc.h"
#include <iostream>

using namespace std;

int main() {
    DaThuc dt1, dt2;

    cout << " NHAP DA THUC 1 \n";
    cin >> dt1;
    cout << "\n=> Da thuc 1 ban vua nhap: " << dt1 << "\n\n";

    cout << " NHAP DA THUC 2 \n";
    cin >> dt2;
    cout << "\n=> Da thuc 2 ban vua nhap: " << dt2 << "\n\n";

    cout << " KET QUA CAC PHEP TOAN \n";
    cout << "dt1 + dt2 = " << (dt1 + dt2) << "\n";
    cout << "dt1 - dt2 = " << (dt1 - dt2) << "\n";
    cout << "dt1 * dt2 = " << (dt1 * dt2) << "\n";
    return 0;
}