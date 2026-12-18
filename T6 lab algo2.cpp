#include <iostream>
using namespace std;

int main() {
    int n, i = 1, total = 0;
    cout << "##             2618057           ##" << endl;
    cout << "## Program C++ Penjumlahan Deret ##" << endl;
    cout << "===================================" << endl <<endl;
    cout << "Jumlah deret yang diinginkan: ";
    cin >> n;

    if (n < 1) {
        cout << "Masukkan angka minimal 1!" << endl;
    } else {
        while (i <= n) {
            cout << i;

            total += i;

            if (i < n) {
                cout << " + ";
            }

            i++;
        }

        cout << " = " << total << endl;
    }

    return 0;
}