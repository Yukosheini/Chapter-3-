#include <iostream>
using namespace std;

int main() {
    double nhietDo;
    cout << "Nhap nhiet do (do F): ";
    cin >> nhietDo;

    cout << "Chat co the dong dac o nhiet do nay:" << endl;
    if (nhietDo <= -173) cout << "Con Ethyl" << endl;
    if (nhietDo <= -38) cout << "Thuy ngan" << endl;
    if (nhietDo <= -362) cout << "Oxy" << endl;
    if (nhietDo <= 32) cout << "Nuoc" << endl;

    cout << "Chat co the soi o nhiet do nay:" << endl;
    if (nhietDo >= 172) cout << "Con Ethyl" << endl;
    if (nhietDo >= 676) cout << "Thuy ngan" << endl;
    if (nhietDo >= -306) cout << "Oxy" << endl;
    if (nhietDo >= 212) cout << "Nuoc" << endl;

    return 0;
}
