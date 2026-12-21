#include <iostream>
using namespace std;

int main() {
    int ngay, thang, nam;
    cout << "Nhap ngay: ";
    cin >> ngay;
    cout << "Nhap thang: ";
    cin >> thang;
    cout << "Nhap 2 chu so cuoi cua nam: ";
    cin >> nam;

    if (thang >= 1 && thang <= 12 && ngay >= 1 && ngay <= 31 && nam >= 0 && nam <= 99) {
        if (thang * ngay == nam)
            cout << "Day la ngay phep thuat.";
        else
            cout << "Day khong phai ngay phep thuat.";
    } else {
        cout << "Du lieu nhap khong hop le.";
    }
    cout << endl;
    return 0;
}
