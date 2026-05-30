#include <iostream>
#include "PhanSo.h"

using namespace std;

int main() {
    PhanSo ps1, ps2;

    cout << "Nhap phan so thu nhat:\n";
    cin >> ps1;

    cout << "\nNhap phan so thu hai:\n";
    cin >> ps2;

    cout << "Phan so ps1 la: " << ps1 << "\n";
    cout << "Phan so ps2 la: " << ps2 << "\n";

    cout << "\n KET QUA CAC PHEP TOAN \n";
    cout << "ps1 + ps2 = " << (ps1 + ps2) << "\n";
    cout << "ps1 - ps2 = " << (ps1 - ps2) << "\n";
    cout << "ps1 * ps2 = " << (ps1 * ps2) << "\n";

    if (ps2.getTu() == 0) {
        cout << "ps1 / ps2 = [Loi] Khong the thuc hien phep chia cho phan so 0!\n";
    }
    else {
        cout << "ps1 / ps2 = " << (ps1 / ps2) << "\n";
    }

    cout << "ps1 == ps2: " << (ps1 == ps2 ? "Dung" : "Sai") << "\n";
    cout << "ps1 > ps2:  " << (ps1 > ps2 ? "Dung" : "Sai") << "\n";
    cout << "ps1 < ps2:  " << (ps1 < ps2 ? "Dung" : "Sai") << "\n";

    int n;
    cout << "\nNhap vao mot so nguyen bat ky de test Constructor: ";
    cin >> n;
    PhanSo ps3(n);
    cout << "Phan so dac biet duoc tao ra (ps3): " << ps3 << "\n";
    return 0;
}