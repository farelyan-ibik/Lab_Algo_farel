#include <iostream>
#include <Algorithm>
#include <string>

using namespace std;
int main ()
{
	string kata ="KAMPUS UNGU INSTITUT BISNIS DAN INFORMATIKA KESATUAN";
	
	for (int a = 0; a < kata.length() ; a++){
		kata [a] = tolower(kata[a]);
	}
	
	string dibalik = kata;
	reverse(dibalik.begin(), dibalik.end());
	
	cout << "Kata Huruf kecil : " << kata <<endl;
	cout << "Kata Dibalik : " << dibalik;
	
	return 0;
}
