#include <iostream>
using namespace std;

int main() {
    double r;
    const double pi = 3.14159265358979323846;

    cout << "Nhap ban kinh hinh cau: ";
    cin >> r;
    if (r < 0) {
        cout << "Ban kinh khong duoc am.\n";
        return 1;
    }

    const double dienTich = 4 * pi * r * r;
    const double theTich = (4.0 / 3.0) * pi * r * r * r;
    cout << "Dien tich mat cau = " << dienTich << '\n';
    cout << "The tich hinh cau = " << theTich << '\n';
    return 0;
}