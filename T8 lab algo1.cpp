#include <iostream>
#include <string>
using namespace std;
int pilihan;
int jenis;
const double PI = 3.14159;

int garis() {
    int panjang = 60;
    for (int i = 0; i < panjang; i++){
        cout << "=";
    }
    cout << endl;
    return panjang;
}
void DataDiri(){
    string nama,nim;
    cout << "Masukan Nama Lengkap Anda : ";
    getline(cin, nama);
    cout << "Masukan Nim Anda : ";
    getline(cin, nim);
    garis();
}
void BangunDatar(){
    cout << "\n=== BANGUN DATAR ===" <<endl;
    cout << "1. Persegi" <<endl;
    cout << "2. Persegi panjang" <<endl;
    cout << "3. Segitiga" <<endl;
    cout << "4. Lingkaran" <<endl;
    cout << "5. Keluar" <<endl;
    cout << "Masukan Pilihan Bangun Datar : ";
    cin >> pilihan;
}
void Hitung(){
    cout << "\nKamu ingin Hitung Luas(1)/Volume(2) ? ";
    cin >> jenis;

    if (jenis == 1){
    switch (pilihan){
        case 1:{
            double sisi;
            cout << "Pilihan Anda Adalah Persegi" <<endl;
            cout << "Masukan sisi : ";
            cin >> sisi;
            cout << "Luas Persegi : sisi x sisi = " <<sisi*sisi<<endl;
            break;
        }
        case 2:{
            double p, l;
            cout << "Pilihan Anda Adalah Persegi Panjang" <<endl;
            cout << "Masukan panjang : ";
            cin >> p;
            cout << "Masukan lebar : ";
            cin >> l;
            cout << "Luas Persegi Panjang : panjang x lebar = " <<p*l<<endl;
            break;
        }
        case 3:{
            double a, t;
            cout << "Pilihan Anda Adalah Segitiga" <<endl;
            cout << "Masukan alas : ";
            cin >> a;
            cout << "Masukan tinggi segitiga : ";
            cin >> t;
            cout << "Luas Segitiga : (1/2 x alas x tinggi) = " <<0.5*a*t<<endl;
            break;
        }
        case 4:{
            double r;
            cout << "Pilihan Anda Adalah Lingkaran"<<endl;
            cout << "Masukan jari-jari : ";
            cin >> r;
            cout << "Luas Lingkaran : pi x r x r = " <<PI*r*r<<endl;
            break;
        }
        default:
            cout << "Pilihan tidak valid!" << endl;
    }
    } else if (jenis == 2){
        switch (pilihan){
        case 1:{
            double sisi;
            cout << "Pilihan Anda Adalah Persegi (Kubus)" <<endl;
            cout << "Masukan sisi : ";
            cin >> sisi;
            cout << "Volume Kubus : sisi x sisi x sisi = " <<sisi*sisi*sisi<<endl;
            break;
        }
        case 2:{
            double p, l, t;
            cout << "Pilihan Anda Adalah Persegi Panjang (Balok)" <<endl;
            cout << "Masukan panjang : ";
            cin >> p;
            cout << "Masukan lebar : ";
            cin >> l;
            cout << "Masukan tinggi : ";
            cin >> t;
            cout << "Volume Balok : panjang x lebar x tinggi = "<<p* l*t<<endl;
            break;
        }
        case 3:{
            double a, t, tp;
            cout << "Pilihan Anda Adalah Segitiga" << endl;
            cout << "Masukan alas : ";
            cin >> a;
            cout << "Masukan tinggi segitiga : ";
            cin >> t;
            cout << "Masukan tinggi prisma : ";
            cin >> tp;
            cout << "Volume Prisma Segitiga : (1/2 x alas  x tinggi) x tinggiPrisma = "<<0.5*a*t*tp<<endl;
            break;
        }
        case 4:{
            double r, t;
            cout << "Pilihan Anda Adalah Lingkaran (Tabung)" <<endl;
            cout << "Masukan jari-jari : ";
            cin >> r;
            cout << "Masukan tinggi tabung : ";
            cin >> t;
            cout << "Volume Tabung : pi x r x r x tinggi = " <<PI*r*r*t << endl;
            break;
        }
        default:
            cout << "Pilihan tidak valid!" <<endl;
        }
    } else{
        cout << "Pilihan tidak valid!" << endl;
    }
}

int main(){
    char ulang;
    DataDiri();
    do{
        BangunDatar();
        if (pilihan == 5) {
            break;
        }

        Hitung();
        garis();
        
        cout << "\nApakah ingin menghitung lagi? (y/n): ";
        cin >> ulang;
    } while (ulang == 'y' || ulang == 'Y');

    cout << "\nSELAMAT KAMU TELAH MENYELESAIKAN LATIHAN !!!" << endl;
    garis();
    return 0;
}