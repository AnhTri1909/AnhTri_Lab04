#include "CDate.h"
#include <iostream>
#include <iomanip>
#include <cmath>

bool CDate::KiemTraNamNhuan(int y) const {
    return (y % 4 == 0 && y % 100 != 0) || (y % 400 == 0);
}

int CDate::SoNgayTrongThang(int m, int y) const {
    int ngayTrongThang[] = { 0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
    if (m == 2 && KiemTraNamNhuan(y)) return 29;
    return ngayTrongThang[m];
}

long long CDate::ChuyenThanhNgayTuMoc() const {
    long long total = ngay;
    for (int m = 1; m < thang; m++) {
        total += SoNgayTrongThang(m, nam);
    }
    for (int y = 1; y < nam; y++) {
        total += KiemTraNamNhuan(y) ? 366 : 365;
    }
    return total;
}

CDate::CDate(int d, int m, int y) : ngay(d), thang(m), nam(y) {
    if (thang < 1 || thang > 12 || ngay < 1 || ngay > SoNgayTrongThang(thang, nam)) {
        ngay = 1; thang = 1; nam = 2000;
    }
}

CDate CDate::operator+(int days) const {
    CDate res = *this;
    while (days > 0) {
        int maxNgay = SoNgayTrongThang(res.thang, res.nam);
        if (res.ngay + days <= maxNgay) {
            res.ngay += days;
            days = 0;
        }
        else {
            days -= (maxNgay - res.ngay + 1);
            res.ngay = 1;
            res.thang++;
            if (res.thang > 12) {
                res.thang = 1;
                res.nam++;
            }
        }
    }
    return res;
}

CDate CDate::operator-(int days) const {
    CDate res = *this;
    while (days > 0) {
        if (res.ngay > days) {
            res.ngay -= days;
            days = 0;
        }
        else {
            days -= res.ngay;
            res.thang--;
            if (res.thang < 1) {
                res.thang = 12;
                res.nam--;
            }
            res.ngay = SoNgayTrongThang(res.thang, res.nam);
        }
    }
    return res;
}

int CDate::operator-(const CDate& other) const {
    long long d1 = this->ChuyenThanhNgayTuMoc();
    long long d2 = other.ChuyenThanhNgayTuMoc();
    return std::abs(d1 - d2);
}

CDate& CDate::operator++() {
    *this = *this + 1;
    return *this;
}

CDate& CDate::operator--() {
    *this = *this - 1;
    return *this;
}

CDate CDate::operator++(int) {
    CDate banSao = *this;
    *this = *this + 1;
    return banSao;
}

// Hậu tố --
CDate CDate::operator--(int) {
    CDate banSao = *this;
    *this = *this - 1;
    return banSao;
}

std::istream& operator>>(std::istream& is, CDate& d) {
    while (true) {
        std::cout << "Nhap ngay: ";
        while (true) {
            is >> d.ngay;
            if (is.fail() || is.peek() != '\n') {
                is.clear(); is.ignore(32767, '\n');
                std::cout << "[Loi] Vui long nhap so! Nhap lai ngay: ";
            }
            else break;
        }

        std::cout << "Nhap thang: ";
        while (true) {
            is >> d.thang;
            if (is.fail() || is.peek() != '\n') {
                is.clear(); is.ignore(32767, '\n');
                std::cout << "[Loi] Vui long nhap so! Nhap lai thang: ";
            }
            else break;
        }

        std::cout << "Nhap nam: ";
        while (true) {
            is >> d.nam;
            if (is.fail() || is.peek() != '\n') {
                is.clear(); is.ignore(32767, '\n');
                std::cout << "[Loi] Vui long nhap so! Nhap lai nam: ";
            }
            else break;
        }

        if (d.thang >= 1 && d.thang <= 12 && d.ngay >= 1 && d.ngay <= d.SoNgayTrongThang(d.thang, d.nam)) {
            break;
        }
        else {
            std::cout << "=> [Loi] Ngay thang nam khong hop le!\n";
            std::cout << "=> Vui long nhap lai tu dau.\n\n";
        }
    }

    return is;
}

std::ostream& operator<<(std::ostream& os, const CDate& d) {
    os << std::setfill('0') << std::setw(2) << d.ngay << "/"
        << std::setfill('0') << std::setw(2) << d.thang << "/"
        << std::setfill('0') << std::setw(4) << d.nam;
    return os;
}