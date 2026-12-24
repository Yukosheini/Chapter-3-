#include <iostream>
using namespace std;

int main() {
    double khoiLuong;
    cout << "Nhap khoi luong vat (kg): ";
    cin >> khoiLuong;

    if (khoiLuong < 0) {
        cout << "Khoi luong khong hop le.";
    } else {
        double trongLuong = khoiLuong * 9.8;
        cout << "Trong luong: " << trongLuong << endl;
        if (trongLuong > 100) cout << "Vat qua nang.";
        else if (trongLuong < 10) cout << "Vat qua nhe.";
        else cout << "Trong luong cua vat binh thuong.";
    }
    cout << endl;
    return 0;
}
