#include <iostream>
using namespace std;

int main() {
    int cent, nickel, dime, quarter;
    cout << "Nhap so dong 1 cent: ";
    cin >> cent;
    cout << "Nhap so dong nickel (5 cent): ";
    cin >> nickel;
    cout << "Nhap so dong dime (10 cent): ";
    cin >> dime;
    cout << "Nhap so dong quarter (35 cent theo de bai): ";
    cin >> quarter;

    if (cent < 0 || nickel < 0 || dime < 0 || quarter < 0) {
        cout << "So luong dong xu khong hop le.";
    } else {
        int tong = cent + nickel * 5 + dime * 10 + quarter * 35;
        cout << "Tong so cent: " << tong << endl;
        if (tong == 100) cout << "Chuc mung! Ban da thang.";
        else if (tong > 100) cout << "Tong tien lon hon 1 dollar.";
        else cout << "Tong tien nho hon 1 dollar.";
    }
    cout << endl;
    return 0;
}
