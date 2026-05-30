#include "cVector.h"

int main() {
    cVector v1, v2;

    cout << "--- NHAP VECTOR THU NHAT ---\n";
    cin >> v1;
    cout << "--- NHAP VECTOR THU HAI ---\n";
    cin >> v2;

    cout << "\nVector 1 vua nhap: " << v1 << endl;
    cout << "Vector 2 vua nhap: " << v2 << endl;

    cout << "\n--- KIEM TRA TOAN HOC ---\n";

    if (v1.getSoChieu() != v2.getSoChieu()) {
        cout << "[LOI BIEN]: Hai vector khac so chieu! Khong the thuc hien cac phep toan.\n";
    }
    else {
        cout << "Tong hai vector v1 + v2       = " << (v1 + v2) << endl;
        cout << "Hieu hai vector v1 - v2       = " << (v1 - v2) << endl;

        double ticVoHuong = v1 * v2;
        cout << "Tich vo huong (v1 * v2)       = " << ticVoHuong << endl;

        cVector tichChap = v1.TichChapThanhPhan(v2);
        cout << "Tich chap thanh phan          = " << tichChap << endl;
    }

    double k;
    while (true) {
        cout << "\nNhap mot so thuc k de tinh phep (v1 * k): ";
        cin >> k;
        if (cin.fail()) {
            cout << "Gia tri nhap vao phai la so thuc! Nhap lai.\n";
            cin.clear();
            cin.ignore(10000, '\n');
        }
        else {
            break;
        }
    }
    cout << "Ket qua phep vi tu v1 * " << k << " = " << (v1 * k) << endl;

    return 0;
}