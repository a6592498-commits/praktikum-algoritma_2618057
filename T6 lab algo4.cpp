#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "=== 2618057 || Alfin Caesar Oktabrianto ==="<<endl<<endl;
    cout << "Masukkan jumlah angka: ";
    cin >> n;

    if (n < 1) {
        cout << "Masukkan angka minimal 1!" << endl;
        return 0;
    }

    cout << "\n=== Deret Campur Logika ===" << endl;

    for (int i = 1; i <= n; i++) {

        if (i % 2 == 0) {
            cout << i * 2;
        }
        else if (i % 3 == 0) {
            cout << i + 3;
        }
        else {
            cout << i;
        }

        cout << " ";
    }

    cout << endl;

    return 0;
}