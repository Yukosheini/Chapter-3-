#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int luaChon;
    double khoangCach, tocDo;

    cout << "1. Khong khi" << endl;
    cout << "2. Nuoc" << endl;
    cout << "3. Thep" << endl;
    cout << "Nhap lua chon: ";
    cin >> luaChon;

    if (luaChon < 1 || luaChon > 3) {
        cout << "Lua chon khong hop le.";
        return 0;
    }

    cout << "Nhap khoang cach (feet): ";
    cin >> khoangCach;
    if (khoangCach < 0) {
        cout << "Khoang cach khong duoc am.";
        return 0;
    }

    if (luaChon == 1) tocDo = 1100;
    else if (luaChon == 2) tocDo = 4900;
    else tocDo = 16400;

    double thoiGian = khoangCach / tocDo;
    cout << fixed << setprecision(4);
    cout << "Thoi gian truyen am: " << thoiGian << " giay" << endl;
    return 0;
}
