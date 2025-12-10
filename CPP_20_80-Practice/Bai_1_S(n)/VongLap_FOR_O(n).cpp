#include <iostream>

using namespace std;

int main(){
    int n;
    cout << "Nhap so nguyen duong n:";
    if (!( cin >> n ) || n <= 0) {
        cout << "Loi: Ban phai nhap mot so nguyen duong:" << endl;
        return 1;
    }

    long long sum = 0;

    for (int i = 1; i <= n; i++) {
        sum = sum + i;
    }
    
    cout << "Tong S(" << n <<") = " << sum << endl;

    return 0;

}