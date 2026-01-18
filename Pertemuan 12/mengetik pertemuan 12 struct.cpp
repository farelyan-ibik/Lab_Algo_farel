#include<iostream>
using namespacestd;

int main()
{
	struct mahasiswa
	{
		char nim[9];
		char nama[15];
		float nilai;
	};
	mahasiswa mahasiswa;
	//	clrscr();
	cout << "Masukan Nim : ";
	cin >> mahasiswa.nim;
	cout << "Masukan Nama : ";
	cin >> mahasiswa.nama;
	cout << "Masukan Nilai Akhir : ";
	cin >> mahasiswa.nilai;
	cout << "/nData Yang Di Input Adalah: \n\n";
	cout << "NIM : " << mahasiswa.nim << endl;
	cout << "Nama : " << mahasiswa.nama << endl;
	coout << "Nilai Akhir : " << mahasiswa.nama << endl;
	
	return 0;
}

struct siswa
{
	int no_induk;
	string nama;
	float nilai;
};

int main()
{
	siswa Arkan,Lukas;
	Arkan.no_induk = 1;
	Arkan.nama = "Arkan Januar";
	Arkan.nilai = 75.5;
	Lukas.no_induk = 2;
	Lukas.nama = "Lukas Laksono";
	Arkan.nilai = 89.9;
	
	cout << Arkan.nama <<" dengan nomor induk " << Arkan.no_induk << " Mendapatkan Nilai " << Arkan.nilai << endl;
	cout << Lukas.nama << " dengan nomor induk " << Lukas.no_induk << "Mendapatkan Nilai " << Lukas.nilai << endl;
	return 0;
}

sturct siswa
{
	int no_induk;
	string nama;
	float nilai;
};

int main()
{
	siswa Jerry = {1, "Jerry Januar", 85.5};
	siswa tono = {2, "Tono Laksono", 89.9};
	cout << Jerry.nama << "mendapatkan nilai" << Jerry.nilai << endl;
	cout << tono.nama << "mendapatkan nilai" << tono.nilai << endl;
	return 0;
 }
 
 struct datamahasiswa
 {
 	string name, npm, jurusan;
 };
 
 struct nilai
 {
 	float nilai_1, nilai_2;
 };
 
 struct
 {
 	dataMahasiswa Data;
 	nilai Nilai;
 } mahasiswa;
 
 int main()
 {
 	cout << "Masukan Nama Mahasiswa: ";
 	getline(cin, mahasiswa.Data.name);
 	
 	cout << "Masukan NPM Mahasiswa: ";
 	cin >> mahasiswa.Data.npm;
 	
 	cout << "Masukan Jurusan Mahasiswa: ";
 	cin >> mahasiswa.Data.jurusan;
 	
 	cout << "Masukan Nilai 1: ";
 	cin >> mahasiswa.Nilai.nilai_1;
 	
 	cout << mahasiswa.Data.name << ' ' << mahasiswa.Data.npm << ' ' << mahasiswa.Data.jurusan << ' ' << mahasiswa.Nilai.nilai_1;
 	
 	return 0;
 	
 }
 
 struct calculator
 {
 	int add(int num1, int num2)
 	{
 		return num1 + num2;
	 }
	 
	 int multiply(int num1, int num 2)
	 {
	 	return num1 * num2;
	 }
 };
 
 int main()
 {
 	calculator calculator;
 	int num1, num2;
 	
 	cout << "Enter frist number: ";
 	cin >> num1;
 	
 	cout << "Enter Second number : ";
 	cin >> num2;
 	
 	cout << num1 << " + " << num2 << " = " << calculator.add(num1, num2) << endl;
 	cout << num1 << " * " << num2 << " * " << calculator.multiply(num1, num2);
 	
 	return 0;
 }

