#include <iostream>
using namespace std;

int main() {
    int n;
    long long S = 0; // Dùng long long để tránh tràn số nếu tổng quá lớn

    cout << "Nhap n: ";
    cin >> n;

    for (int i = 1; i <= n; i++) {
        S = S + (long long)i * i; // Cộng dồn i bình phương
    }

    cout << "Tong S(" << n << ") = " << S << endl;
    return 0;
}