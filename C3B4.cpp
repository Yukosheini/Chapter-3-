#include <iostream>
using namespace std;

int main() {
    double dai1, rong1, dai2, rong2;
    cout << "Nhap chieu dai va rong hinh 1: ";
    cin >> dai1 >> rong1;
    cout << "Nhap chieu dai va rong hinh 2: ";
    cin >> dai2 >> rong2;

    if (dai1 <= 0 || rong1 <= 0 || dai2 <= 0 || rong2 <= 0) {
        cout << "Kich thuoc phai lon hon 0.";
    } else {
        double s1 = dai1 * rong1;
        double s2 = dai2 * rong2;
        if (s1 > s2) cout << "Hinh chu nhat 1 co dien tich lon hon.";
        else if (s1 < s2) cout << "Hinh chu nhat 2 co dien tich lon hon.";
        else cout << "Hai hinh co dien tich bang nhau.";
    }
    cout << endl;
    return 0;
}
