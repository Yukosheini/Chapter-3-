#include <iostream>
using namespace std;

int main() {
    int giay;
    cout << "Nhap so giay: ";
    cin >> giay;

    if (giay < 0) {
        cout << "So giay khong hop le.";
        return 0;
    }

    int ngay = giay / 86400;
    giay = giay % 86400;
    int gio = giay / 3600;
    giay = giay % 3600;
    int phut = giay / 60;
    int giayConLai = giay % 60;

    if (ngay != 0) cout << ngay << " ngay ";
    if (gio != 0) cout << gio << " gio ";
    if (phut != 0) cout << phut << " phut ";
    if (giayConLai != 0) cout << giayConLai << " giay";
    if (ngay == 0 && gio == 0 && phut == 0 && giayConLai == 0) cout << "0 giay";
    cout << endl;
    return 0;
}
