#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int a, b, c;

    cout << "Hitung sisi miring" << endl << endl;

    // Gambar segitiga
    cout << "   |\\ " << endl;
    cout << " a | \\ " << endl;
    cout << "   |  \\ c" << endl;
    cout << "   |   \\" << endl;
    cout << "   |____\\" << endl;
    cout << "      b" << endl << endl;

    cout << "Masukkan sisi a dan b: ";
    cin >> a >> b;

    c = sqrt((a * a) + (b * b));

    cout << "Sisi miring c : " << c << endl;

    return 0;
}