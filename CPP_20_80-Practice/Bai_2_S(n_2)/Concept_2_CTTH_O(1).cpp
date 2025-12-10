#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Nhap n: ";
    cin >> n;

    // Áp dụng công thức
    long long S = (long long)n * (n + 1) * (2 * n + 1) / 6;

    cout << "Tong S(" << n << ") = " << S << endl;
    return 0;
}