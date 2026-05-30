#include "cVector.h"

cVector::cVector(int n) {
    soChieu = n;
    if (soChieu > 0) {
        toaDo = new double[soChieu];
        for (int i = 0; i < soChieu; i++) {
            toaDo[i] = 0.0;
        }
    }
    else {
        toaDo = nullptr;
    }
}

cVector::cVector(const cVector& other) {
    soChieu = other.soChieu;
    if (soChieu > 0) {
        toaDo = new double[soChieu];
        for (int i = 0; i < soChieu; i++) {
            toaDo[i] = other.toaDo[i];
        }
    }
    else {
        toaDo = nullptr;
    }
}

cVector::~cVector() {
    if (toaDo != nullptr) {
        delete[] toaDo;
        toaDo = nullptr;
    }
}

cVector& cVector::operator=(const cVector& other) {
    if (this == &other) return *this;

    if (toaDo != nullptr) {
        delete[] toaDo;
    }

    soChieu = other.soChieu;
    if (soChieu > 0) {
        toaDo = new double[soChieu];
        for (int i = 0; i < soChieu; i++) {
            toaDo[i] = other.toaDo[i];
        }
    }
    else {
        toaDo = nullptr;
    }
    return *this;
}

int cVector::getSoChieu() const {
    return soChieu;
}

cVector cVector::operator+(const cVector& other) const {
    cVector kq(soChieu);
    for (int i = 0; i < soChieu; i++) {
        kq.toaDo[i] = this->toaDo[i] + other.toaDo[i];
    }
    return kq;
}

cVector cVector::operator-(const cVector& other) const {
    cVector kq(soChieu);
    for (int i = 0; i < soChieu; i++) {
        kq.toaDo[i] = this->toaDo[i] - other.toaDo[i];
    }
    return kq;
}

cVector cVector::operator*(double k) const {
    cVector kq(soChieu);
    for (int i = 0; i < soChieu; i++) {
        kq.toaDo[i] = this->toaDo[i] * k;
    }
    return kq;
}

double cVector::operator*(const cVector& other) const {
    double tong = 0.0;
    for (int i = 0; i < soChieu; i++) {
        tong += this->toaDo[i] * other.toaDo[i];
    }
    return tong;
}

cVector cVector::TichChapThanhPhan(const cVector& other) const {
    cVector kq(soChieu);
    for (int i = 0; i < soChieu; i++) {
        kq.toaDo[i] = this->toaDo[i] * other.toaDo[i];
    }
    return kq;
}

istream& operator>>(istream& in, cVector& v) {
    while (true) {
        cout << "Nhap so chieu cua vector: ";
        in >> v.soChieu;

        if (in.fail() || v.soChieu <= 0 || in.peek() != '\n') {
            cout << "So chieu khong hop le! Vui long nhap lai so nguyen duong.\n";
            in.clear();
            in.ignore(10000, '\n');
        }
        else {
            break;
        }
    }

    if (v.toaDo != nullptr) delete[] v.toaDo;
    v.toaDo = new double[v.soChieu];

    cout << "Nhap cac toa do thanh phan:\n";
    for (int i = 0; i < v.soChieu; i++) {
        while (true) {
            cout << " Thanh phan [" << i + 1 << "]: ";
            in >> v.toaDo[i];
            if (in.fail()) {
                cout << "   Toa do phai la mot so thuc! Nhap lai.\n";
                in.clear();
                in.ignore(10000, '\n');
            }
            else {
                break;
            }
        }
    }
    return in;
}

ostream& operator<<(ostream& out, const cVector& v) {
    if (v.soChieu == 0 || v.toaDo == nullptr) {
        out << "()";
        return out;
    }
    out << "(";
    for (int i = 0; i < v.soChieu; i++) {
        out << v.toaDo[i];
        if (i < v.soChieu - 1) out << ", ";
    }
    out << ")";
    return out;
}
double cVector::getToaDo(int index) const {
    // Kiểm tra chặn lọt viền mảng
    if (index >= 0 && index < soChieu) {
        return toaDo[index];
    }
    return 0.0;
}

void cVector::setToaDo(int index, double value) {
    if (index >= 0 && index < soChieu) {
        toaDo[index] = value;
    }
}