#ifndef CTIME_H
#define CTIME_H

#include <iostream>

class CTime {
private:
    int gio;
    int phut;
    int giay;

    void chuanHoa();

public:
    CTime(int h = 0, int m = 0, int s = 0);

    CTime operator+(int giayThem) const;
    CTime operator-(int giayBot) const;

    CTime& operator++();
    CTime& operator--();

    CTime operator++(int);
    CTime operator--(int);

    friend std::istream& operator>>(std::istream& is, CTime& t);
    friend std::ostream& operator<<(std::ostream& os, const CTime& t);
};

#endif 
