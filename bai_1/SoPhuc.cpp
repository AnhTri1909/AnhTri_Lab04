#include "SoPhuc.h"
#include <iostream>

SoPhuc::SoPhuc(double thuc, double ao) : thuc(thuc), ao(ao) {}

SoPhuc SoPhuc::operator+(const SoPhuc& other) const {
    return SoPhuc(this->thuc + other.thuc, this->ao + other.ao);
}

SoPhuc SoPhuc::operator-(const SoPhuc& other) const {
    return SoPhuc(this->thuc - other.thuc, this->ao - other.ao);
}

SoPhuc SoPhuc::operator*(const SoPhuc& other) const {
    return SoPhuc(this->thuc * other.thuc - this->ao * other.ao,
        this->thuc * other.ao + this->ao * other.thuc);
}

SoPhuc SoPhuc::operator/(const SoPhuc& other) const {
    double mauSo = other.thuc * other.thuc + other.ao * other.ao;
    if (mauSo == 0) {
        return SoPhuc(0, 0);
    }

    double thucMoi = (this->thuc * other.thuc + this->ao * other.ao) / mauSo;
    double aoMoi = (this->ao * other.thuc - this->thuc * other.ao) / mauSo;
    return SoPhuc(thucMoi, aoMoi);
}

bool SoPhuc::operator==(const SoPhuc& other) const {
    return (this->thuc == other.thuc) && (this->ao == other.ao);
}

bool SoPhuc::operator!=(const SoPhuc& other) const {
    return !(*this == other);
}

std::istream& operator>>(std::istream& is, SoPhuc& sp) {
    std::cout << "Nhap phan thuc: ";
    is >> sp.thuc;
    std::cout << "Nhap phan ao: ";
    is >> sp.ao;
    return is;
}

std::ostream& operator<<(std::ostream& os, const SoPhuc& sp) {
    os << sp.thuc;
    if (sp.ao >= 0) {
        os << " + " << sp.ao << "i";
    }
    else {
        os << " - " << -sp.ao << "i";
    }
    return os;
}