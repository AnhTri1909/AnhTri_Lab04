#include <iostream>
#include "SoPhuc.h"

using namespace std;

int main() {
    SoPhuc sp1, sp2;

    cout << "Nhap so phuc thu nhat:\n";
    cin >> sp1;

    cout << "\nNhap so phuc thu hai:\n";
    cin >> sp2;

    cout << "So phuc sp1 la: " << sp1 << "\n";
    cout << "So phuc sp2 la: " << sp2 << "\n";

    cout << "\nKET QUA CAC PHEP TOAN\n";
    cout << "sp1 + sp2 = " << (sp1 + sp2) << "\n";
    cout << "sp1 - sp2 = " << (sp1 - sp2) << "\n";
    cout << "sp1 * sp2 = " << (sp1 * sp2) << "\n";
    if (sp2 == SoPhuc(0, 0)) {
        cout << "sp1 / sp2 = [Loi] Khong the thuc hien phep chia cho so phuc 0!\n";
    }
    else {
        cout << "sp1 / sp2 = " << (sp1 / sp2) << "\n";
    }
    cout << "sp1 == sp2: " << (sp1 == sp2 ? "Dung" : "Sai") << "\n";
    cout << "sp1 != sp2: " << (sp1 != sp2 ? "Dung" : "Sai") << "\n";

    double x;
    cout << "\nNhap vao mot so thuc bat ky de test Constructor: ";
    cin >> x;
    SoPhuc sp3(x);
    cout << "So phuc dac biet duoc tao ra (sp3): " << sp3 << "\n";

    return 0;
}