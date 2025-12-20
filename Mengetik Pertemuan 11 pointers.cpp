#include<iostream>
using namespace std;

int main()
{
	int ilham, amir, *raka;
	ilham = 75;
	amir = ilham;
	raka = &ilham;
	cout << "Nilai Ilham " << ilham << endl;
	cout << "Nilai Amir " << amir << endl;
	cout << "Nilai Raka " << *raka << endl;
	return 0;
}

//int main ()
//{
//	int yofrie = 93;
//	int *hadiyansyah;
//	cout << "Nilai awal yofrie = " << yofrie << endl;
//	hadiyansyah = &yofrie;
//	cout << "Nilai Hadiyansyah Sekarang = "<< hadiyansyah << endl;
//	*hadiyansyah = 50;
//	cout << "Nilai Hadiyansyah Skerang = "<< hadiyansyah <<endl;
//	return 0;
//}

/* Pointer to Pointer */

//int main ()
//{
//	int ilham;
//	int *raka;
//	int **amir;
//	int ***bob;
//	
//	ilham = 75;
//	cout << "Nilai Ilham = " << ilham << endl;
//	raka = &ilham;
//	amir = &raka;
//	bob = & amir;
//	
//	cout <<"Nilai Raka Hasil Mengakses Ilham" << *raka << endl;
//	cout << "Nilai AMIR Mengakses Raka"
//}
