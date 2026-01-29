#include <iostream>
using namespace std;

int main() {

    // 1. Luas lingkaran
    int r = 14;
    float pi = 22.0 / 7;
    float luas = pi * r * r;

    cout << "1. Luas Lingkaran (r = 14)" << endl;
    cout << "Luas = " << luas << endl << endl;

    // 2. Rata-rata bilangan
    int data[5] = { 4, 1, 9, 6, 2 };
    int jumlah = 0;

    for (int i = 0; i < 5; i++) {
        jumlah += data[i];
    }

    float rata = (float)jumlah / 5;

    cout << "2. Rata-rata Bilangan" << endl;
    cout << "Rata-rata = " << rata << endl;
    cout << "Tipe data hasil: float" << endl << endl;

    // 3. Konversi detik
    int second = 3781;

    int jam = second / 3600;
    int sisa = second % 3600;
    int menit = sisa / 60;
    int detik = sisa % 60;

    cout << "3. Konversi Waktu" << endl;
    cout << second << " detik = "
        << jam << " jam "
        << menit << " menit "
        << detik << " detik" << endl;

    return 0;
}