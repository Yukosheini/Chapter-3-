#include <iostream>
using namespace std;

int main() {
    double chieuCao, canNang;
    cout << "Nhap chieu cao (m): ";
    cin >> chieuCao;
    cout << "Nhap can nang (kg): ";
    cin >> canNang;

    if (chieuCao <= 0 || canNang <= 0) {
        cout << "Du lieu khong hop le.";
    } else {
        double bmi = canNang / (chieuCao * chieuCao);
        cout << "Chi so BMI: " << bmi << endl;
        if (bmi < 18.5) cout << "Phan loai: Gay";
        else if (bmi <= 25) cout << "Phan loai: Binh thuong";
        else cout << "Phan loai: Thua can";
    }
    cout << endl;
    return 0;
}
