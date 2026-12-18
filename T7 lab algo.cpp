#include <iostream>
using namespace std;

int main() {
    int n;

    cout << " 2618057 || Alfin Caesar Oktabrianto " << endl;
    cout << "             TUGAS BAB 7             " << endl;
    cout << "=====================================" << endl;
    cout << "\n1. Membuat Kotak Angka Diagonal" << endl;
    cout << "Masukkan ukuran kotak: ";
    cin >> n;

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            if (i == j) {
                cout << "1 ";
            } else {
                cout << "0 ";
            }
        }
        cout << endl;
    }

    cout << "\n2. Membuat Segitiga Terbalik Genap" << endl;
    cout << "Masukkan ukuran segitiga: ";
    cin >> n;

    int i = n;

    while (i >= 1) {
        int j = 1;
        int angka = 2;

        while (j <= i) {
            cout << angka << " ";
            angka += 2;
            j++;
        }

        cout << endl;
        i--;
    }

    cout << "\n3. Membuat Segitiga Siku-siku Huruf" << endl;
    cout << "Masukkan ukuran segitiga siku-siku: ";
    cin >> n;

    i = 1;

    do {
        int j = 1;

        do {
            cout << char('A' + j - 1) << " ";
            j++;
        } while (j <= i);

        cout << endl;
        i++;

    } while (i <= n);

    return 0;
}