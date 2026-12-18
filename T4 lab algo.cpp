#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main() {
    string nama, nim;
    double pendapatan, tarif, pajak, pajakAkhir;
    int tanggungan;

    cout << "===== PROGRAM PAJAK PENDAPATAN =====" << endl;
    cout << "Nama Anda : ";
    getline(cin, nama);
    cout << "NIM Anda  : ";
    cin >> nim;
    cout << "\n========== DATA PENDAPATAN ==========" << endl;
    cout << "Pendapatan bulanan: Rp ";
    cin >> pendapatan;

    if (pendapatan < 0) {
        cout << "Input tidak valid! Pendapatan tidak boleh negatif."
             << endl;
    }
    else if (pendapatan < 5000000) {
        tarif = 0.0;
    }
    else if (pendapatan < 10000000) {
        tarif = 0.05;
    }
    else if (pendapatan < 20000000) {
        tarif = 0.10;
    }
    else {
        tarif = 0.15;
    }

    pajak = pendapatan * tarif;

    cout << "Memiliki tanggungan (1=Ya, 0=Tidak): ";
    cin >> tanggungan;

    if (tanggungan == 1) {
        pajakAkhir = pajak - 100000;
    }
    else if (tanggungan == 0) {
        pajakAkhir = pajak;
    }
    else {
        cout << "Status tanggungan tidak valid!" << endl;
    }
    if (pajakAkhir < 0) {
        pajakAkhir = 0;
    }
    else {
        pajakAkhir = pajakAkhir;
    }
    cout << fixed << setprecision(0);
    cout << "\n========== HASIL PERHITUNGAN ==========" << endl;
    cout << "Nama Anda  : " << nama << endl;
    cout << "NIM Anda   : " << nim << endl;
    cout << "Pendapatan : Rp " << pendapatan << endl;
    cout << "Tarif pajak: " << tarif * 100 << "%" << endl;
    cout << "Pajak akhir: Rp " << pajakAkhir << endl;
    cout << "=======================================" << endl;

    return 0;
}