#include <iostream>
#include <string>
using namespace std;

int main() {
    string kalimat;

    cout << "Masukkan kalimat: ";
    getline(cin, kalimat);

    string hasil = "";
    int i;

    i = kalimat.length();
    while (i > 0) {
        i = i - 1;
        hasil += kalimat[i];
    }

    cout << "Hasil: " << hasil << endl;

    return 0;
}

