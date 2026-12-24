#include <iostream>
using namespace std;

int main() {
    int soSach, diem;
    cout << "Nhap so sach da mua: ";
    cin >> soSach;

    if (soSach < 0) {
        cout << "So sach khong hop le.";
    } else {
        if (soSach == 0) diem = 0;
        else if (soSach == 1) diem = 5;
        else if (soSach == 2) diem = 15;
        else if (soSach == 3) diem = 30;
        else diem = 60;

        cout << "Diem thuong: " << diem << endl;
    }
    return 0;
}
