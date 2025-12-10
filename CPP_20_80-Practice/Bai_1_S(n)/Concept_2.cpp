#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Nhap so nguyen duong n: ";
    cin >> n;

    // Ép kiểu sang long long để tính toán chính xác trước khi chia
    long long sum = (long long)n * (n + 1) / 2;

    cout << "Tong S(" << n << ") = " << sum << endl;

    return 0;
}