#include <iostream>
#include <string>
using namespace std;
int pilihan;
const int tarifCuciBiasa = 5000;
const int tarifCuciSetrika = 7000;

void Garis(){
    for (int i = 0; i < 32; i++){
        cout << "=";
    }
    cout << endl;
}
void dataPelanggan(){
    string nama, noHp;
    cout << "Masukan Nama Pelanggan : ";
    getline(cin, nama);
    cout << "Masukan No. HP : ";
    getline(cin, noHp);
    cout << "Selamat datang, "<<nama << "!" << endl;
}
void tampilkanTarif(){
    cout << "\nTarif Laundry per Kg:" << endl;
    cout << "Cuci + Setrika: Rp " << tarifCuciSetrika << "/kg" << endl;
    cout << "Cuci Biasa: Rp " << tarifCuciBiasa << "/kg" << endl;
}
int hitungCuciSetrika(int berat){
    return berat * tarifCuciSetrika;
}
int hitungCuciBiasa(int berat){
    return berat * tarifCuciBiasa;
}
int main(){
    int berat, total;
    dataPelanggan();
    Garis();

    cout << "\nPilih Jenis Layanan :" << endl;
    cout << "1. Cuci + Setrika" << endl;
    cout << "2. Cuci Biasa" << endl;
    cout << "Pilihanmu = ";
    cin >> pilihan;
    Garis();

    if (pilihan == 1){
        cout << "\nPilihanmu adalah Cuci + Setrika" << endl;
        cout << "Masukkan berat pakaian (kg): ";
        cin >> berat;
        total = hitungCuciSetrika(berat);
        cout << "Biaya Laundry = Rp " << total << endl;
        cout << "Detail: " << berat << " kg x Rp "<< tarifCuciSetrika << endl;
    }else if(pilihan == 2){
        cout << "\nPilihanmu adalah Cuci Biasa" << endl;
        cout << "Masukkan berat pakaian (kg): ";
        cin >> berat;
        total = hitungCuciBiasa(berat);
        cout << "Biaya Laundry = Rp " << total << endl;
        cout << "Detail: " << berat<<" kg x Rp "<<tarifCuciBiasa << endl;
    }else{
        cout<< "Pilihan tidak valid!" << endl;
    }
    Garis();
    tampilkanTarif();
    cout << endl;
    Garis();
    return 0;
}