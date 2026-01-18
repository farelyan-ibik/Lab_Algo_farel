#include <iostream>
#include <stdlib.h>
using namespace std;

//mengubah string angka menjadi bil numerik long integer

int main(){
	char kata[20];
	float angka, a, b;
	
	//clrscr();
	
	cout<<"Masukan Sembarang Angka=";
	cin>>kata;
	
	angka=atol(kata);
	a = angka + 8;
	
	cout<<"Hasil Perubahan ditambah dengan 8="<<a;
	
	return 0;
}
