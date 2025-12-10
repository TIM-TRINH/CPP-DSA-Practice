#include <iostream>
#define MAX 5000

using namespace std;

int main () {
    int n;
    cout << "Nhap n:";
    cin >> n;
    
    int A[MAX];
    A[0] = 1;
    int size = 1;

    for ( int i = 2; i <= n; i++) {
        int carry = 0;
        
        for (int j = 0; j < size; j++) {
            int product = A[j] * i + carry;

            A[j] = product % 10;
            carry = product / 10;
        }

        while ( carry > 0){
            A[size] = carry % 10;
            carry = carry /10;
            size++;
        }
    }

    cout << "Giai thua cua " << n << " la:" << endl;
    for  (int i = size - 1; i >= 0; i--){
        cout << A[i];
    }
    cout << endl;
    return 0;

}