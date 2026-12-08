#include <iomanip>
#include <iostream>
using namespace std;

int main() {
    int ngay, thang, nam;
    cout << "Nhap ngay, thang, nam: ";
    cin >> ngay >> thang >> nam;

    cout << setfill('0') << setw(2) << ngay << '/'
         << setw(2) << thang << '/'
         << setw(2) << nam % 100 << '\n';
    return 0;
}