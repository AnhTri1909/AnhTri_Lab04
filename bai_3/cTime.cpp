#include "CTime.h"
#include <iostream>
#include <iomanip>
#include <cmath>

void CTime::chuanHoa() {
    long long tongGiay = gio * 3600 + phut * 60 + giay;

    if (tongGiay < 0) {
        tongGiay = 86400 - (std::abs(tongGiay) % 86400);
    }

    gio = (tongGiay / 3600) % 24;
    phut = (tongGiay % 3600) / 60;
    giay = tongGiay % 60;
}

CTime::CTime(int h, int m, int s) : gio(h), phut(m), giay(s) {
    chuanHoa();
}

CTime CTime::operator+(int giayThem) const {
    return CTime(this->gio, this->phut, this->giay + giayThem);
}

CTime CTime::operator-(int giayBot) const {
    return CTime(this->gio, this->phut, this->giay - giayBot);
}

CTime& CTime::operator++() {
    this->giay++;
    this->chuanHoa();
    return *this;
}

CTime& CTime::operator--() {
    this->giay--;
    this->chuanHoa();
    return *this;
}

CTime CTime::operator++(int) {
    CTime banSao = *this;
    this->giay++;
    this->chuanHoa();
    return banSao;
}

CTime CTime::operator--(int) {
    CTime banSao = *this;
    this->giay--;
    this->chuanHoa();
    return banSao;
}

std::istream& operator>>(std::istream& is, CTime& t) {
    std::cout << "Nhap gio: ";
    while (true) {
        is >> t.gio;
        if (is.fail() || is.peek() != '\n') {
            is.clear();
            is.ignore(32767, '\n');
            std::cout << "[Loi] Vui long chi nhap so nguyen! Nhap lai gio: ";
        }
        else {
            break;
        }
    }

    std::cout << "Nhap phut: ";
    while (true) {
        is >> t.phut;
        if (is.fail() || is.peek() != '\n') {
            is.clear();
            is.ignore(32767, '\n');
            std::cout << "[Loi] Vui long chi nhap so nguyen! Nhap lai phut: ";
        }
        else {
            break;
        }
    }

    std::cout << "Nhap giay: ";
    while (true) {
        is >> t.giay;
        if (is.fail() || is.peek() != '\n') {
            is.clear();
            is.ignore(32767, '\n');
            std::cout << "[Loi] Vui long chi nhap so nguyen! Nhap lai giay: ";
        }
        else {
            break;
        }
    }

    t.chuanHoa();
    return is;
}

std::ostream& operator<<(std::ostream& os, const CTime& t) {
    os << std::setfill('0') << std::setw(2) << t.gio << ":"
        << std::setfill('0') << std::setw(2) << t.phut << ":"
        << std::setfill('0') << std::setw(2) << t.giay;
    return os;
}