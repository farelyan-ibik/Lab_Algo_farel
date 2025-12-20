#include <iostream>
using namespace std;

float konversiCelcius(float celcius, char tujuan) {
    if (tujuan == 'F') {
        return (celcius * 9 / 5) + 32;
    }
    else if (tujuan == 'K') {
        return celcius + 273.15;
    }
    else {
        return -1;
    }
}

int main() {
    float celcius;
    char tujuan;

    cout << "Masukkan suhu dalam Celcius: ";
    cin >> celcius;

    cout << "Konversi ke (F = Fahrenheit, K = Kelvin): ";
    cin >> tujuan;

    float hasil = konversiCelcius(celcius, tujuan);

    if (hasil == -1) {
        cout << "Pilihan konversi tidak valid." << endl;
    } else {
        cout << "Hasil konversi: " << hasil << endl;
    }

    return 0;
}

