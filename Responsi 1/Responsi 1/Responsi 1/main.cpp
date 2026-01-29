#include <iostream>
using namespace std;

int main() {
    int angka[10];

    // Input 10 angka
    cout << "Masukkan 10 angka berbeda:\n";
    for (int i = 0; i < 10; i++) {
        cin >> angka[i];
    }

    // Proses My Five Sort
    // 5 elemen pertama harus <= 5
    // 5 elemen terakhir harus >= 5
    for (int i = 0; i < 5; i++) {
        if (angka[i] > 5) {
            for (int j = 5; j < 10; j++) {
                if (angka[j] < 5) {
                    // Tukar posisi
                    int temp = angka[i];
                    angka[i] = angka[j];
                    angka[j] = temp;
                    break;
                }
            }
        }
    }

    // Output hasil
    cout << "\nHasil My Five Sort:\n";
    for (int i = 0; i < 10; i++) {
        cout << angka[i] << " ";
    }

    return 0;
}