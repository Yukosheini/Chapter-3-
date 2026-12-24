#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int luaChon;
    double thoiGian, tocDo;

    cout << "1. Carbon Dioxide" << endl;
    cout << "2. Khong khi" << endl;
    cout << "3. Helium" << endl;
    cout << "4. Hydro" << endl;
    cout << "Nhap lua chon: ";
    cin >> luaChon;

    if (luaChon < 1 || luaChon > 4) {
        cout << "Lua chon khong hop le.";
        return 0;
    }

    cout << "Nhap thoi gian (0-30 giay): ";
    cin >> thoiGian;
    if (thoiGian < 0 || thoiGian > 30) {
        cout << "Thoi gian khong hop le.";
        return 0;
    }

    if (luaChon == 1) tocDo = 258.0;
    else if (luaChon == 2) tocDo = 331.5;
    else if (luaChon == 3) tocDo = 972.2;
    else tocDo = 1270.0;

    cout << fixed << setprecision(2);
    cout << "Khoang cach am thanh di chuyen: " << tocDo * thoiGian << " met" << endl;
    return 0;
}
