#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int soLuong;
    const double gia = 99;
    double giamGia = 0;

    cout << "Nhap so luong san pham: ";
    cin >> soLuong;

    if (soLuong < 0) {
        cout << "So luong khong hop le.";
        return 0;
    }

    if (soLuong >= 10 && soLuong <= 19) giamGia = 0.20;
    else if (soLuong >= 20 && soLuong <= 49) giamGia = 0.30;
    else if (soLuong >= 50 && soLuong <= 99) giamGia = 0.40;
    else if (soLuong >= 100) giamGia = 0.50;

    double tongTien = soLuong * gia * (1 - giamGia);
    cout << fixed << setprecision(2);
    cout << "Chiet khau: " << giamGia * 100 << "%" << endl;
    cout << "Tong tien: $" << tongTien << endl;
    return 0;
}
