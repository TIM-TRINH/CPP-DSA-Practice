#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Nhap so nguyen duong n: ";

    if(!(cin >> n) || n <= 0) {
        cout << "Loi: Ban phai nhap mot so nguyen duong!" << endl;
        return 1;

    } 

    // Sử dụng long long để tránh bị tràn số nếu tổng quá lớn
    long long sum = 0; 

// Câu lệnh for được chia làm 3 phần, ngăn cách nhau bởi dấu chấm phẩy ;
// for (Phần_1; Phần_2; Phần_3) {}
    // Nội dung công việc cần lặp lại

    for (int i = 1; i <= n; i++) {
        sum = sum + i; // Cộng dồn i vào sum
    }

    cout << "Tong S(" << n << ") = " << sum << endl;

    return 0;
}