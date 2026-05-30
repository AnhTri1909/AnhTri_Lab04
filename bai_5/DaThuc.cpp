#include "DaThuc.h"
#include <algorithm>
#include <cmath>

DaThuc::DaThuc(int b) : bac(b) {
    if (bac < 0) bac = 0;
    heSo = new double[bac + 1] {0};
}

DaThuc::~DaThuc() {
    delete[] heSo;
}

DaThuc::DaThuc(const DaThuc& other) : bac(other.bac) {
    heSo = new double[bac + 1];
    for (int i = 0; i <= bac; i++) {
        heSo[i] = other.heSo[i];
    }
}

DaThuc& DaThuc::operator=(const DaThuc& other) {
    if (this != &other) {
        delete[] heSo;
        bac = other.bac;
        heSo = new double[bac + 1];
        for (int i = 0; i <= bac; i++) {
            heSo[i] = other.heSo[i];
        }
    }
    return *this;
}

DaThuc DaThuc::operator+(const DaThuc& other) const {
    int maxBac = std::max(bac, other.bac);
    DaThuc res(maxBac);

    for (int i = 0; i <= maxBac; i++) {
        double hs1 = (i <= bac) ? heSo[i] : 0;
        double hs2 = (i <= other.bac) ? other.heSo[i] : 0;
        res.heSo[i] = hs1 + hs2;
    }
    return res;
}

DaThuc DaThuc::operator-(const DaThuc& other) const {
    int maxBac = std::max(bac, other.bac);
    DaThuc res(maxBac);

    for (int i = 0; i <= maxBac; i++) {
        double hs1 = (i <= bac) ? heSo[i] : 0;
        double hs2 = (i <= other.bac) ? other.heSo[i] : 0;
        res.heSo[i] = hs1 - hs2;
    }
    return res;
}

DaThuc DaThuc::operator*(const DaThuc& other) const {
    DaThuc res(bac + other.bac);
    for (int i = 0; i <= bac; i++) {
        for (int j = 0; j <= other.bac; j++) {
            res.heSo[i + j] += heSo[i] * other.heSo[j];
        }
    }
    return res;
}

std::istream& operator>>(std::istream& is, DaThuc& dt) {
    std::cout << "Nhap bac da thuc: ";
    is >> dt.bac;
    if (dt.bac < 0) dt.bac = 0;

    delete[] dt.heSo;
    dt.heSo = new double[dt.bac + 1] {0};

    for (int i = dt.bac; i >= 0; i--) {
        std::cout << "Nhap he so cua x^" << i << ": ";
        is >> dt.heSo[i];
    }
    return is;
}

std::ostream& operator<<(std::ostream& os, const DaThuc& dt) {
    bool isZero = true;

    for (int i = dt.bac; i >= 0; i--) {
        if (dt.heSo[i] != 0) {
            isZero = false;

            if (i != dt.bac && dt.heSo[i] > 0) os << " + ";
            else if (dt.heSo[i] < 0) {
                if (i == dt.bac) os << "-";
                else os << " - ";
            }

            double val = std::abs(dt.heSo[i]);
            if (val != 1 || i == 0) os << val;

            if (i > 0) os << "x";
            if (i > 1) os << "^" << i;
        }
    }

    if (isZero) os << "0";
    return os;
}