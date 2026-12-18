#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    string dataKamar[100][2];
    int hargaKamar[100][1];
    int jumlahKamar;

    cout << "=== PROGRAM MANAJEMEN KAMAR HOTEL ===" << endl;
    cout << "Masukkan jumlah kamar: ";
    cin >> jumlahKamar;

    if(jumlahKamar < 1 || jumlahKamar > 100){
        cout << "Jumlah kamar harus antara 1 - 100!" << endl;
        return 1;
    }
    cout << "\n--- INPUT DATA KAMAR HOTEL ---\n" << endl;
    for(int i = 0; i < jumlahKamar; i++){
        cout << "Kamar ke-" << i + 1 << endl;
        cout << "Nomor kamar: ";
        cin >> dataKamar[i][0];
        cout << "Status (Terisi/Kosong): ";
        cin >> dataKamar[i][1];
        cout << "Harga per malam (angka): ";
        cin >> hargaKamar[i][0];
        cout << endl;
    }
    string garis(52, '=');
    cout << "--- DATA KAMAR HOTEL ---" << endl;
    cout << garis << endl;
    cout << "No | Nomor Kamar | Status    | Harga per Malam" << endl;
    cout << garis << endl;
    for(int i = 0; i < jumlahKamar; i++){
        cout << left << setw(3) << i + 1 << "| "
             << setw(12) << dataKamar[i][0] << "| "
             << setw(10) << dataKamar[i][1] << "| "
             << hargaKamar[i][0] << endl;
    }
    cout << garis << endl;
    int totalTerisi = 0, totalKosong = 0, totalPendapatan = 0;
    for(int i = 0; i < jumlahKamar; i++){
        if(dataKamar[i][1] == "Terisi"){
            totalTerisi++;
            totalPendapatan += hargaKamar[i][0];
        }else{
            totalKosong++;
        }
    }
    cout << endl;
    cout << "Total kamar terisi  : " << totalTerisi << endl;
    cout << "Total kamar kosong  : " << totalKosong << endl;
    cout << "Total pendapatan    : Rp " << totalPendapatan << endl;

    return 0;
}