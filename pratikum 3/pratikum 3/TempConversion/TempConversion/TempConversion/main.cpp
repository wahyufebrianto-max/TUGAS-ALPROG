#include <iostream>
using namespace std;

int main() {
    int celsius;
    int reamur;
    int fahrenheit;

    cout << "Konversi Suhu" << endl << endl;

    cout << "Input Celsius: ";
    cin >> celsius;

    reamur = 4 * celsius / 5;
    fahrenheit = (9 * celsius / 5) + 32;

    cout << "Konversi :" << endl;
    cout << reamur << " " << char(248) << "R" << endl;
    cout << fahrenheit << " " << char(248) << "F" << endl;

    return 0;
}