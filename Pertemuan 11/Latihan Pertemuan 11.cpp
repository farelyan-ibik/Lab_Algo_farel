#include<iostream>
using namespace std;

void pangkatTiga(int *i);

int main()
{
	int nilai;
	cout << "Masukan Nilai : ";
	cin >> nilai;
	pangkatTiga (&nilai);
	cout << "Nilai Setelah Di Pangkat Tiga : " << nilai << endl;
	return 0;
}

void pangkatTiga(int *i)
{
	*i = ( *i ) * ( *i ) * ( *i );
}
