#include "PhanSo.h"
#include <cmath>

int PhanSo::ucln(int a, int b) const {
    a = std::abs(a);
    b = std::abs(b);
    while (b != 0) {
        int r = a % b;
        a = b;
        b = r;
    }
    return a;
}

void PhanSo::toiGian() {
    if (mau == 0) return;
    int u = ucln(tu, mau);
    tu /= u;
    mau /= u;
    if (mau < 0) {
        tu = -tu;
        mau = -mau;
    }
}

PhanSo::PhanSo(int tu, int mau) : tu(tu), mau(mau) {
    if (this->mau == 0) {
        this->mau = 1;
    }
    this->toiGian();
}

PhanSo PhanSo::operator+(const PhanSo& other) const {
    int tuMoi = this->tu * other.mau + other.tu * this->mau;
    int mauMoi = this->mau * other.mau;
    return PhanSo(tuMoi, mauMoi);
}

PhanSo PhanSo::operator-(const PhanSo& other) const {
    int tuMoi = this->tu * other.mau - other.tu * this->mau;
    int mauMoi = this->mau * other.mau;
    return PhanSo(tuMoi, mauMoi);
}

PhanSo PhanSo::operator*(const PhanSo& other) const {
    return PhanSo(this->tu * other.tu, this->mau * other.mau);
}

PhanSo PhanSo::operator/(const PhanSo& other) const {
    if (other.tu == 0) {
        return PhanSo(0, 1);
    }
    return PhanSo(this->tu * other.mau, this->mau * other.tu);
}

bool PhanSo::operator==(const PhanSo& other) const {
    return (this->tu * other.mau) == (other.tu * this->mau);
}

bool PhanSo::operator>(const PhanSo& other) const {
    return (this->tu * other.mau) > (other.tu * this->mau);
}

bool PhanSo::operator<(const PhanSo& other) const {
    return (this->tu * other.mau) < (other.tu * this->mau);
}

std::istream& operator>>(std::istream& is, PhanSo& ps) {
    std::cout << "Nhap tu so: ";
    is >> ps.tu;
    std::cout << "Nhap mau so: ";
    is >> ps.mau;
    while (ps.mau == 0) {
        std::cout << "[Loi] Mau so phai khac 0! Nhap lai mau so: ";
        is >> ps.mau;
    }
    ps.toiGian();
    return is;
}

std::ostream& operator<<(std::ostream& os, const PhanSo& ps) {
    if (ps.mau == 1) {
        os << ps.tu;
    }
    else {
        os << ps.tu << "/" << ps.mau;
    }
    return os;
}