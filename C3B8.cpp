#include <iostream>
#include <string>
using namespace std;

int main() {
    string mau1, mau2;
    cout << "Nhap mau thu nhat (red/blue/yellow): ";
    cin >> mau1;
    cout << "Nhap mau thu hai (red/blue/yellow): ";
    cin >> mau2;

    if ((mau1 == "red" && mau2 == "blue") || (mau1 == "blue" && mau2 == "red"))
        cout << "Mau tao thanh: purple";
    else if ((mau1 == "red" && mau2 == "yellow") || (mau1 == "yellow" && mau2 == "red"))
        cout << "Mau tao thanh: orange";
    else if ((mau1 == "blue" && mau2 == "yellow") || (mau1 == "yellow" && mau2 == "blue"))
        cout << "Mau tao thanh: green";
    else
        cout << "Mau nhap khong hop le hoac hai mau giong nhau.";
    cout << endl;
    return 0;
}
