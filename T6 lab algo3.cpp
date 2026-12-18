#include <iostream>
using namespace std;

int main() {
    int level = 1, jawaban;
    cout << "===== 2618057 || Alfin Caesar Oktabrianto =====" << endl << endl;
    cout << "=====       PROGRAM GAME MATEMATIKA       =====" << endl;

    do {
        cout << "\nLevel " << level << endl;

        cout << "Berapa hasil dari " << level
             << " + " << level * 5 << " ? ";
        cin >> jawaban;

        if (jawaban == level + (level * 5)) {
            cout << "Benar! Naik level!" << endl;
            level++;
        } else {
            cout << "Salah! Game Over." << endl;
            break;
        }

    } while (level <= 5);

    if (level == 6) {
        cout << "\nSelamat! Kamu menyelesaikan semua level!" << endl;
    }

    return 0;
}