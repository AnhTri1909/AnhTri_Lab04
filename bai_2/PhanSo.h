#ifndef PHANSO_H
#define PHANSO_H

#include <iostream>

class PhanSo {
private:
    int tu;
    int mau;

    int ucln(int a, int b) const;
    void toiGian();

public:
    PhanSo(int tu = 0, int mau = 1);

    int getTu() const { return tu; }
    int getMau() const { return mau; }

    PhanSo operator+(const PhanSo& other) const;
    PhanSo operator-(const PhanSo& other) const;
    PhanSo operator*(const PhanSo& other) const;
    PhanSo operator/(const PhanSo& other) const;

    bool operator==(const PhanSo& other) const;
    bool operator>(const PhanSo& other) const;
    bool operator<(const PhanSo& other) const;

    friend std::istream& operator>>(std::istream& is, PhanSo& ps);
    friend std::ostream& operator<<(std::ostream& os, const PhanSo& ps);
};

#endif