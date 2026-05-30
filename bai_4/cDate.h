#ifndef CDATE_H
#define CDATE_H

#include <iostream>

class CDate {
private:
    int ngay;
    int thang;
    int nam;

    bool KiemTraNamNhuan(int y) const;
    int SoNgayTrongThang(int m, int y) const;
    long long ChuyenThanhNgayTuMoc() const;

public:
    CDate(int d = 1, int m = 1, int y = 2000);

    CDate operator+(int days) const;
    CDate operator-(int days) const;

    int operator-(const CDate& other) const;

    CDate& operator++();
    CDate& operator--();

    CDate operator++(int);
    CDate operator--(int);

    friend std::istream& operator>>(std::istream& is, CDate& d);
    friend std::ostream& operator<<(std::ostream& os, const CDate& d);
};

#endif
