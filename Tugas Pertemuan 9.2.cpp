#include <iostream>
using namespace std;

int main() {
    int r1, c1, r2, c2;

    cout << "Masukkan baris dan kolom matriks A: ";
    cin >> r1 >> c1;

    cout << "Masukkan baris dan kolom matriks B: ";
    cin >> r2 >> c2;

    int A[10][10], B[10][10], C[10][10];

    
    cout << "\nMasukkan elemen matriks A:\n";
    for(int i = 0; i < r1; i++) {
        for(int j = 0; j < c1; j++) {
            cin >> A[i][j];
        }
    }

    
    cout << "\nMasukkan elemen matriks B:\n";
    for(int i = 0; i < r2; i++) {
        for(int j = 0; j < c2; j++) {
            cin >> B[i][j];
        }
    }


    if (r1 == r2 && c1 == c2) {
        cout << "\nHasil Penjumlahan:\n";
        for(int i = 0; i < r1; i++) {
            for(int j = 0; j < c1; j++) {
                C[i][j] = A[i][j] + B[i][j];
                cout << C[i][j] << " ";
            }
            cout << endl;
        }

        cout << "\nHasil Pengurangan:\n";
        for(int i = 0; i < r1; i++) {
            for(int j = 0; j < c1; j++) {
                C[i][j] = A[i][j] - B[i][j];
                cout << C[i][j] << " ";
            }
            cout << endl;
        }
    } else {
        cout << "\nPenjumlahan & Pengurangan tidak bisa dilakukan.\n";
    }


    if (c1 == r2) {
        cout << "\nHasil Perkalian:\n";
        for(int i = 0; i < r1; i++) {
            for(int j = 0; j < c2; j++) {
                C[i][j] = 0;
                for(int k = 0; k < c1; k++) {
                    C[i][j] += A[i][k] * B[k][j];
                }
                cout << C[i][j] << " ";
            }
            cout << endl;
        }
    } else {
        cout << "\nPerkalian tidak bisa dilakukan.\n";
    }

    return 0;
}
