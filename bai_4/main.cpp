#include <iostream>
#include <iomanip>
#include "CDate.h"

using namespace std;

int main() {
    CDate d1;

    cout << "TEST CAC PHEP TOAN CO BAN\n";
    cout << "Nhap ngay d1:\n";
    cin >> d1;
    cout << "\nNgay d1 vua nhap: " << d1 << "\n";
    
    cout << "Cong them 15 ngay: " << (d1 + 15) << "\n";
    cout << "Tru di 15 ngay: " << (d1 - 15) << "\n";
    
    CDate dTemp1 = d1;
    cout << "Test hau to tang (d1++). In ra: " << dTemp1++ << " | Sau do: " << dTemp1 << "\n";
    CDate dTemp2 = d1;
    cout << "Test tien to tang (++d1). In ra: " << ++dTemp2 << " | Sau do: " << dTemp2 << "\n";
    CDate dTemp3 = d1;
    cout << "Test hau to giam (d1--). In ra: " << dTemp3-- << " | Sau do: " << dTemp3 << "\n";
    CDate dTemp4 = d1;
    cout << "Test tien to giam (--d1). In ra: " << --dTemp4 << " | Sau do: " << dTemp4 << "\n";

    CDate d2;
    cout << "Ngay d1 hien tai dang la: " << d1 << "\n";
    cout << "Nhap ngay d2\n";
    cin >> d2;

    cout << "\nNgay d2 vua nhap: " << d2 << "\n";
    cout << "=> Khoang cach (d1 - d2): " << (d1 - d2) << " ngay\n";
    cout << "=> Khoang cach (d2 - d1): " << (d2 - d1) << " ngay\n";

    cout << "\nTINH LAI SUAT TIEN GUI NGAN HANG\n";
    CDate ngayGui, ngayRut;
    double tienGoc, laiSuatNam;

    cout << "Nhap ngay gui tien:\n";
    cin >> ngayGui;
    cout << "\nNhap ngay rut tien:\n";
    cin >> ngayRut;

    cout << "\nNhap so tien goc (VND): ";
    cin >> tienGoc;
    cout << "Nhap lai suat nam (%): ";
    cin >> laiSuatNam;

    int soNgayGui = ngayRut - ngayGui;
    double tienLai = tienGoc * (laiSuatNam / 100.0) * (soNgayGui / 365.0);

    cout << "\nKET QUA GIAO DICH \n";
    cout << " Ngay gui: " << ngayGui << "\n";
    cout << " Ngay rut: " << ngayRut << "\n";
    cout << " Tong so ngay thuc gui: " << soNgayGui << " ngay\n";
    cout << fixed << setprecision(2);
    cout << " Tien lai nhan duoc: " << tienLai << " VND\n";
    cout << " Tong tien goc + lai: " << (tienGoc + tienLai) << " VND\n";

    return 0;
}