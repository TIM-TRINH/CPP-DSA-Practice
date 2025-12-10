#include <iostream>
#define MAX 1000000 // Khai báo kích thước mảng đủ lớn (1000! có khoảng 2568 chữ số)

using namespace std;

int A[MAX];

int main() {
    int n;
    cout << "Nhap n: ";
    cin >> n;

    // 1. Khởi tạo mảng số lớn
    
    A[0] = 1;      // Giai thừa bắt đầu từ 1
    int size = 1;  // Số lượng chữ số hiện tại là 1

    // 2. Vòng lặp tính giai thừa từ 2 đến n
    for (int i = 2; i <= n; i++) {
        int carry = 0; // Biến nhớ

        // Nhân số i với từng chữ số trong mảng A
        for (int j = 0; j < size; j++) {
            // Công thức nhân cơ bản: (số * i) + biến nhớ cũ
            int product = A[j] * i + carry;

            // Cập nhật chữ số mới (hàng đơn vị)
            A[j] = product % 10;
            // % : Chia lấy phần dư (Modulo).                          

            // Cập nhật biến nhớ mới (hàng chục trở lên)
            carry = product / 10;
        }

        // Nếu vẫn còn biến nhớ sau khi nhân hết mảng cũ
        // Ta phải mở rộng mảng để chứa các chữ số mới
        while (carry > 0) {
            A[size] = carry % 10; // Thêm chữ số vào cuối mảng
            carry = carry / 10;
            size++; // Tăng kích thước mảng
        }
    }

    // 3. Xuất kết quả (Lưu ý phải in ngược từ cuối về đầu)
    cout << "Giai thua cua " << n << " la: " << endl;
    for (int i = size - 1; i >= 0; i--) {
        cout << A[i];
    }
    cout << endl;

    return 0;
}