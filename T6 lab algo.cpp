#include <iostream>
using namespace std;

int main() {
    int angka;
    long long faktorial = 1;
    cout << "## Alfin Caesar Oktabrianto - 2618057 ##" << endl;
    cout << "========================================" << endl;
    cout << "## Program C++ Hitung Faktorial ##" << endl;
    cout << "========================================" << endl<< endl;
    cout << "Input angka: ";
    cin >> angka;

    if (angka < 0 || angka > 20) {
        cout << "Angka harus antara 0 sampai 20!" << endl;
    } else {
        cout << angka << "! = ";

        for (int i = 1; i <= angka; i++) {
            faktorial *= i;

            cout << i;

            if (i < angka) {
                cout << " * ";
            }
        }

        cout << " = " << faktorial << endl;
    }

    return 0;
}