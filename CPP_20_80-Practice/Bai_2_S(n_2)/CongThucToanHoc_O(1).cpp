#include <iostream>
using namespace std;

int main() {
    long long n;
    
    cout << "Nhap so nguyen duong n: ";
    if (!(cin >> n) || n <= 0) {
        cout << "Vui long nhap mot so nguyen duong hop le." << endl;
        return 1;
    }
    long long S = n * (n + 1) * (2 * n + 1) / 6;
    cout << "Tong binh phuong cua " << n << " so nguyen duong dau tien la: S (" << n << ")= " << S << endl;
    return 0;
}