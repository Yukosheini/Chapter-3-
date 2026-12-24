#include <iostream>
using namespace std;

int main() {
    int luaChon;
    const double PI = 3.14159;
    double r, dai, rong, a, b;

    do {
        cout << "\n===== MENU =====" << endl;
        cout << "1. Dien tich hinh tron" << endl;
        cout << "2. Dien tich hinh chu nhat" << endl;
        cout << "3. Dien tich tam giac vuong" << endl;
        cout << "4. Thoat" << endl;
        cout << "Nhap lua chon [1-4]: ";
        cin >> luaChon;

        switch (luaChon) {
            case 1:
                cout << "Nhap ban kinh: ";
                cin >> r;
                if (r < 0) cout << "Ban kinh khong hop le.";
                else cout << "Dien tich hinh tron: " << PI * r * r << endl;
                break;
            case 2:
                cout << "Nhap chieu dai va chieu rong: ";
                cin >> dai >> rong;
                if (dai < 0 || rong < 0) cout << "Kich thuoc khong hop le.";
                else cout << "Dien tich hinh chu nhat: " << dai * rong << endl;
                break;
            case 3:
                cout << "Nhap hai canh goc vuong: ";
                cin >> a >> b;
                if (a < 0 || b < 0) cout << "Kich thuoc khong hop le.";
                else cout << "Dien tich tam giac: " << 0.5 * a * b << endl;
                break;
            case 4:
                cout << "Ket thuc chuong trinh." << endl;
                break;
            default:
                cout << "Vui long chon tu 1 den 4." << endl;
        }
    } while (luaChon != 4);

    return 0;
}
