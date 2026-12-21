#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double trongLuong, khoangCach, phiMoiDam, tongPhi;
    cout << "Nhap trong luong goi hang (kg): ";
    cin >> trongLuong;
    cout << "Nhap khoang cach van chuyen (dam): ";
    cin >> khoangCach;

    if (trongLuong <= 0 || trongLuong > 20 || khoangCach < 10 || khoangCach > 3000) {
        cout << "Thong tin nhap khong hop le.";
        return 0;
    }

    if (trongLuong < 2) phiMoiDam = 1.10;
    else if (trongLuong < 6) phiMoiDam = 2.20;
    else if (trongLuong < 10) phiMoiDam = 3.70;
    else phiMoiDam = 4.80;

    tongPhi = phiMoiDam * khoangCach;
    cout << fixed << setprecision(2);
    cout << "Phi moi dam: $" << phiMoiDam << endl;
    cout << "Tong phi van chuyen: $" << tongPhi << endl;
    return 0;
}
