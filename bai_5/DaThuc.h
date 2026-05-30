#ifndef DATHUC_H
#define DATHUC_H
#include <iostream>

class DaThuc {
private:
    int bac;
    double* heSo;
public:
    DaThuc(int b = 0);
    ~DaThuc();

    DaThuc(const DaThuc& other);
    DaThuc& operator=(const DaThuc& other);
    DaThuc operator+(const DaThuc& other) const;
    DaThuc operator-(const DaThuc& other) const;
    DaThuc operator*(const DaThuc& other) const;

    friend std::istream& operator>>(std::istream& is, DaThuc& dt);
    friend std::ostream& operator<<(std::ostream& os, const DaThuc& dt);
};

#endif