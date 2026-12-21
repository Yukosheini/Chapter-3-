#include <iostream>
using namespace std;

int main() {
    int thang, nam;
    cout << "Nhap thang (1-12): ";
    cin >> thang;
    cout << "Nhap nam: ";
    cin >> nam;

    if (thang < 1 || thang > 12 || nam < 1) {
        cout << "Du lieu khong hop le.";
        return 0;
    }

    int soNgay;
    if (thang == 4 || thang == 6 || thang == 9 || thang == 11) {
        soNgay = 30;
    } else if (thang == 2) {
        if ((nam % 100 == 0 && nam % 400 == 0) || (nam % 100 != 0 && nam % 4 == 0))
            soNgay = 29;
        else
            soNgay = 28;
    } else {
        soNgay = 31;
    }

    cout << "So ngay: " << soNgay << endl;
    return 0;
}
