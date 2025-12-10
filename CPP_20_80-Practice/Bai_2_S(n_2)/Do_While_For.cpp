#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int n;
    double S = 0;

    cout << "Nhap so nguyen duong n: ";
    
    while (!(cin >> n) || n < 1) {
    cin.clear();            // Xóa lỗi
    cin.ignore(1000, '\n'); // Xóa bộ đệm
    cout << "LOI. Hay nhap so nguyen duong: ";
}
    
    for (int i = 1; i <= n; i++) {
        S = S + 1.0 / i;

    }

    cout << "Tong S (" << n << ") = "  << S << endl;
    return 0;
}