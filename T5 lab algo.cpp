#include <iostream>
#include <string>
using namespace std;

int main() {
    string nama;
    long nim;
    int nilai;

    cout << "Masukkan nama: ";
    getline(cin, nama);

    cout << "Masukkan NIM: ";
    cin >> nim;

    cout << "Masukkan nilai (0-100): ";
    cin >> nilai;

    if (nilai < 0 || nilai > 100) {
        cout << "Nilai tidak valid" << endl;
    } else {
        switch (nilai / 10) {
            case 10:
            case 9:
            	cout << "Grade A" << endl;
                break;
            case 8:
            case 7:
                cout << "Grade B" << endl;
                break;
            case 6:
            case 5:
            	cout << "Grade C" << endl;
                break;
            case 4:
            case 3:
                cout << "Grade D" << endl;
                break;
            default:
                cout << "Grade E" << endl;
        }
    }

    return 0;
}
