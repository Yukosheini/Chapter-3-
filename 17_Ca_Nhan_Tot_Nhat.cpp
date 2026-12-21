#include <iostream>
#include <string>
using namespace std;

int main() {
    string ten1, ten2, ten3, ngay1, ngay2, ngay3;
    double cao1, cao2, cao3;

    cout << "Nhap ten VDV 1: "; cin >> ten1;
    cout << "Nhap ngay thi dau: "; cin >> ngay1;
    cout << "Nhap chieu cao (2.0-5.0): "; cin >> cao1;

    cout << "Nhap ten VDV 2: "; cin >> ten2;
    cout << "Nhap ngay thi dau: "; cin >> ngay2;
    cout << "Nhap chieu cao (2.0-5.0): "; cin >> cao2;

    cout << "Nhap ten VDV 3: "; cin >> ten3;
    cout << "Nhap ngay thi dau: "; cin >> ngay3;
    cout << "Nhap chieu cao (2.0-5.0): "; cin >> cao3;

    if (cao1 < 2 || cao1 > 5 || cao2 < 2 || cao2 > 5 || cao3 < 2 || cao3 > 5) {
        cout << "Chieu cao phai nam trong khoang 2.0 den 5.0 met.";
        return 0;
    }

    string ten, ngay;
    double cao;
    if (cao1 < cao2) {
        cao = cao1; cao1 = cao2; cao2 = cao;
        ten = ten1; ten1 = ten2; ten2 = ten;
        ngay = ngay1; ngay1 = ngay2; ngay2 = ngay;
    }
    if (cao1 < cao3) {
        cao = cao1; cao1 = cao3; cao3 = cao;
        ten = ten1; ten1 = ten3; ten3 = ten;
        ngay = ngay1; ngay1 = ngay3; ngay3 = ngay;
    }
    if (cao2 < cao3) {
        cao = cao2; cao2 = cao3; cao3 = cao;
        ten = ten2; ten2 = ten3; ten3 = ten;
        ngay = ngay2; ngay2 = ngay3; ngay3 = ngay;
    }

    cout << "Ket qua tu cao den thap:" << endl;
    cout << ten1 << " - " << ngay1 << " - " << cao1 << " m" << endl;
    cout << ten2 << " - " << ngay2 << " - " << cao2 << " m" << endl;
    cout << ten3 << " - " << ngay3 << " - " << cao3 << " m" << endl;
    return 0;
}
