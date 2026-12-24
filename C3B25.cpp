#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    char goi;
    int soPhut;
    double tien;

    cout << "Nhap goi cuoc (A/B/C): ";
    cin >> goi;
    cout << "Nhap so phut da su dung: ";
    cin >> soPhut;

    if (soPhut < 0) {
        cout << "So phut khong hop le.";
        return 0;
    }

    if (goi == 'A' || goi == 'a') {
        tien = 39.99;
        if (soPhut > 450) tien += (soPhut - 450) * 0.45;
    } else if (goi == 'B' || goi == 'b') {
        tien = 59.99;
        if (soPhut > 900) tien += (soPhut - 900) * 0.40;
    } else if (goi == 'C' || goi == 'c') {
        tien = 69.99;
    } else {
        cout << "Goi cuoc khong hop le.";
        return 0;
    }

    cout << fixed << setprecision(2);
    cout << "Tong tien phai tra: $" << tien << endl;
    return 0;
}
