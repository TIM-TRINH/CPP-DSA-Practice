#include <iostream>
using namespace std;

int main(){
    int n;
    long long S = 0;

    cout << "Nhap n: ";
    cin >> n;

    for (int i = 1; i <=n; i++){
        S = S + (long long)i * i;

    }

    cout << "Tong S(" << n << ") = " << S << endl;
    return 0;
}