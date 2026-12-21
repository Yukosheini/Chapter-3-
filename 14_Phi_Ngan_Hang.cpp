#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double soDu, phiMoiSec, phiThap;
    int soSec;
    const double phiCoDinh = 10;

    cout << "Nhap so du tai khoan: ";
    cin >> soDu;
    cout << "Nhap so sec da su dung: ";
    cin >> soSec;

    if (soDu < 0 || soSec < 0) {
        cout << "Du lieu khong hop le.";
        return 0;
    }

    if (soSec <= 20) phiMoiSec = 0.10;
    else if (soSec <= 39) phiMoiSec = 0.08;
    else if (soSec <= 59) phiMoiSec = 0.06;
    else phiMoiSec = 0.04;

    if (soDu < 400) phiThap = 15;
    else phiThap = 0;

    double phiSec = soSec * phiMoiSec;
    double tongPhi = phiCoDinh + phiSec + phiThap;

    cout << fixed << setprecision(2);
    cout << "Phi co dinh: $" << phiCoDinh << endl;
    cout << "Phi su dung sec: $" << phiSec << endl;
    cout << "Phi so du thap: $" << phiThap << endl;
    cout << "Tong phi: $" << tongPhi << endl;
    return 0;
}
