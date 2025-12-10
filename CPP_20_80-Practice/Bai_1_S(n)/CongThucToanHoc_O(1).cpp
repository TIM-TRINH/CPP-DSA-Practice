#include <iostream>
using namespace std;

int main() {
    long long n;
    cout << "Nhap so nguyen duong n:";
    if (!( cin >> n) || n <= 0){
        cout << "Loi: Hay nhap so nguyen duong!" << endl;
        return 1;
    }

    long long sum = n * (n + 1) / 2;

    cout << " Tong S(" << n <<") =" << sum << endl;

    return 0;

}