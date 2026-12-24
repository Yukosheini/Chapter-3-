#include <iostream>
using namespace std;

int main() {
    double a, b;
    cout << "Nhap so thu nhat: ";
    cin >> a;
    cout << "Nhap so thu hai: ";
    cin >> b;

    double max = (a > b) ? a : b;
    double min = (a < b) ? a : b;

    cout << "So lon hon: " << max << endl;
    cout << "So nho hon: " << min << endl;
    return 0;
}
