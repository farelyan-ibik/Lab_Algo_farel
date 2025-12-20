#include <iostream>
using namespace std;

void tukar(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int A, B;

    cout << "Masukkan bilangan A: ";
    cin >> A;
    cout << "Masukkan bilangan B: ";
    cin >> B;

    cout << "\nSebelum ditukar:" << endl;
    cout << "A = " << A << endl;
    cout << "B = " << B << endl;

    tukar(&A, &B);

    cout << "\nSetelah ditukar:" << endl;
    cout << "A = " << A << endl;
    cout << "B = " << B << endl;

    return 0;
}


