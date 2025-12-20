#include<iostream>
using namespace std;

int main(){
	int r1, c1, r2, c2;
	
	cout << "Masukan Baris Dan Kolom Matrix A: ";
	cin >> r1 >> c1;
	
	cout << "Masukan Baris Dan Kolom Matrix A : ";
	cin >> r2 >> c2;
	
	int A[10][10], B[10][10], C[10][10];
	
	cout << "/nMasukan elemen matrix A \n";
	for (int i = 0; i < r1, i++ ;) {
		for (int j = 0; j < c1; j++){
			cin >> A[i][j];
		}
	}
	
	cout < "/nMasukan elemen matrix B: \n";
	for(int i = 0, i < r2, i++) {
		for (j = 0, j < c2, j++) {
			C[i][j] + B [i][j];
			cout << C[i][j] << " "; 
		}
		cout << endl;
	}
	cout << "\nHasil Pengurangan: \n";
	for(int i = 0, i < r1, i++){
		for(int j = 0, j < c1, j++) {
			C[I][J] = A[i][j] - B[i][j];
			cout << C[i][j] << " ";
		}
		cout << endl;
	}
	else {
		cout << "\nPenjumlahan Dan Pengurangan Tidak Bisa Dilakukan. \n";
	
	if (c1 == r2){
		cout << "\nHasil Perkalian Adalah: \n";
		for(int i = 0; j < r1, i++){
			for(int j = 0, j < c2, j++) {
				C[i][j];
				for(int k = 0 , k < c1, k++) {
					C[i][j] += A[i][j] * B[i][j];
				}
				cout << C[i][j] << " ";
			}
			cout << endl;
		}
		else {
			cout << "\nPerkalian Tidak Bisa Dilakukan. \n";
		}
		
		return 0;
}
