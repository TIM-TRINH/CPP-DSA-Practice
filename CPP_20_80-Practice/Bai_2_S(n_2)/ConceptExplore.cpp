#include <iostream>
#include <iomanip> // Thư viện để định dạng số thập phân (nếu cần)
using namespace std;

int main() {
    int n;
    // 1. Khai báo S là float hoặc double để chứa số lẻ
    double S = 0; 

    do {
        cout << "Nhap n (n >= 1): ";
        cin >> n;
        if (n < 1) cout << "n phai >= 1. Nhap lai!\n";
    } while (n < 1);

    // 2. Vòng lặp tính toán
    for (int i = 1; i <= n; i++) {
        // 3. Công thức quan trọng: 1.0 / i
        S = S + 1.0 / i;
    }

    // 4. Xuất kết quả
    cout << "Tong S(" << n << ") = " << S << endl;
    
    // Mở rộng: Nếu muốn làm tròn 2 chữ số thập phân thì dùng dòng dưới:
    // cout << "Tong S = " << fixed << setprecision(2) << S << endl;

    return 0;
}