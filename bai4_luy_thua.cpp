#include <iostream>
using namespace std;

int main() {
    double a;
    cout << "Nhap so a: ";
    cin >> a;

    const double a2 = a * a;
    const double a3 = a2 * a;
    const double a4 = a3 * a;
    cout << "a^2 = " << a2 << '\n';
    cout << "a^3 = " << a3 << '\n';
    cout << "a^4 = " << a4 << '\n';
    return 0;
}