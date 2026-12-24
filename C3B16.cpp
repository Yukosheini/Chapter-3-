#include <iostream>
#include <string>
using namespace std;

int main() {
    string ten1, ten2, ten3;
    double tg1, tg2, tg3;

    cout << "Nhap ten van dong vien 1: ";
    cin >> ten1;
    cout << "Nhap thoi gian: ";
    cin >> tg1;
    cout << "Nhap ten van dong vien 2: ";
    cin >> ten2;
    cout << "Nhap thoi gian: ";
    cin >> tg2;
    cout << "Nhap ten van dong vien 3: ";
    cin >> ten3;
    cout << "Nhap thoi gian: ";
    cin >> tg3;

    if (tg1 < 0 || tg2 < 0 || tg3 < 0) {
        cout << "Thoi gian khong duoc am.";
        return 0;
    }

    string ten;
    double tg;
    // Sap xep 3 van dong vien theo thoi gian tang dan
    if (tg1 > tg2) {
        tg = tg1; tg1 = tg2; tg2 = tg;
        ten = ten1; ten1 = ten2; ten2 = ten;
    }
    if (tg1 > tg3) {
        tg = tg1; tg1 = tg3; tg3 = tg;
        ten = ten1; ten1 = ten3; ten3 = ten;
    }
    if (tg2 > tg3) {
        tg = tg2; tg2 = tg3; tg3 = tg;
        ten = ten2; ten2 = ten3; ten3 = ten;
    }

    cout << "Hang nhat: " << ten1 << " - " << tg1 << endl;
    cout << "Hang nhi: " << ten2 << " - " << tg2 << endl;
    cout << "Hang ba: " << ten3 << " - " << tg3 << endl;
    return 0;
}
