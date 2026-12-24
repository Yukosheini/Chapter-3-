#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double gioBatDau, soPhut, phanLe;
    int gio, phut;
    double giaMoiPhut;

    cout << "Nhap thoi gian bat dau (HH.MM): ";
    cin >> gioBatDau;
    cout << "Nhap so phut goi: ";
    cin >> soPhut;

    gio = (int)gioBatDau;
    phanLe = gioBatDau - gio;
    phut = (int)(phanLe * 100 + 0.5);

    if (gio < 0 || gio > 23 || phut < 0 || phut > 59 || soPhut < 0) {
        cout << "Thoi gian hoac so phut khong hop le.";
        return 0;
    }

    if (gio < 7) giaMoiPhut = 0.05;
    else if (gio < 19 || (gio == 19 && phut == 0)) giaMoiPhut = 0.45;
    else giaMoiPhut = 0.20;

    double tien = soPhut * giaMoiPhut;
    cout << fixed << setprecision(2);
    cout << "Cuoc phi: $" << tien << endl;
    return 0;
}
