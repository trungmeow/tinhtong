#include <iomanip>
#include <iostream>
using namespace std;

int main() {
    int tongGiay;
    cout << "Nhap so giay (0..86399): ";
    cin >> tongGiay;
    if (tongGiay < 0 || tongGiay > 86399) {
        cout << "So giay khong hop le.\n";
        return 1;
    }

    const int gio = tongGiay / 3600;
    const int phut = (tongGiay % 3600) / 60;
    const int giay = tongGiay % 60;
    cout << setfill('0') << setw(2) << gio << ':'
         << setw(2) << phut << ':'
         << setw(2) << giay << '\n';
    return 0;
}