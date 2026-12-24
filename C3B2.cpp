#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Nhap so tu 1 den 10: ";
    cin >> n;

    if (n < 1 || n > 10) {
        cout << "So nhap khong hop le!";
    } else {
        switch (n) {
            case 1: cout << "I"; break;
            case 2: cout << "II"; break;
            case 3: cout << "III"; break;
            case 4: cout << "IV"; break;
            case 5: cout << "V"; break;
            case 6: cout << "VI"; break;
            case 7: cout << "VII"; break;
            case 8: cout << "VIII"; break;
            case 9: cout << "IX"; break;
            case 10: cout << "X"; break;
        }
    }
    cout << endl;
    return 0;
}
