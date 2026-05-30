#pragma once
#include <iostream>

using namespace std;

class cVector {
private:
    int soChieu;
    double* toaDo;

public:
    cVector(int n = 0);
    cVector(const cVector& other);
    ~cVector();

    cVector& operator=(const cVector& other);

    int getSoChieu() const;

    cVector operator+(const cVector& other) const;
    cVector operator-(const cVector& other) const;

    cVector operator*(double k) const;
    double operator*(const cVector& other) const;

    cVector TichChapThanhPhan(const cVector& other) const;

    friend istream& operator>>(istream& in, cVector& v);
    friend ostream& operator<<(ostream& out, const cVector& v);
};