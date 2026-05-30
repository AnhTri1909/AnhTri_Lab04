#include <iostream>
#include <windows.h>
#include "CTime.h"

using namespace std;

void gotoXY(int x, int y) {
    COORD coord;
    coord.X = x;
    coord.Y = y;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
}

int main() {
    CTime t1;
    cout << "NHAP THOI GIAN\n";
    cin >> t1;

    cout << "\nThoi gian ban vua nhap: " << t1 << "\n";

    cout << "\nKIEM TRA CAC PHEP TOAN\n";
    cout << "Cong them 100 giay: " << (t1 + 100) << "\n";
    cout << "Tru di 50 giay: " << (t1 - 50) << "\n";

    CTime t2 = t1;
    cout << "Test hau to (t2++). Gia tri in ra: " << t2++ << " | Gia tri sau do: " << t2 << "\n";
    cout << "Test tien to (++t2). Gia tri in ra: " << ++t2 << " | Gia tri sau do: " << t2 << "\n";

    cout << "\n>>> Dang kich hoat dong ho (Bam Ctrl+C de thoat) <<<\n";
    system("pause"); 

    CONSOLE_SCREEN_BUFFER_INFO csbi;
    int columns = 80;
    if (GetConsoleScreenBufferInfo(GetStdHandle(STD_OUTPUT_HANDLE), &csbi)) {
        columns = csbi.srWindow.Right - csbi.srWindow.Left + 1;
    }

    CTime clock = t1;
    while (true) {
        gotoXY(columns - 10, 0);
        cout << clock;

        clock++;
        Sleep(1000);
    }

    return 0;
}