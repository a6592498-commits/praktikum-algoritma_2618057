#include <iostream>
#include <string>
using namespace std;
int main() {
	string nama, kelas;
	int nim, semester, ipk;
	
	cout << "PRAKTIKUM ALGORITMA 2026" << endl;
	cout << endl;
	
	cout << "Masukkan Nama : ";
	getline(cin, nama);
	cout << "Masukkan NIM  : ";
	cin >> nim;
	
	cin.ignore();
	
	cout << "Masukkan Kelas: ";
	getline(cin, kelas);
	cout << "Semester      : ";
	cin >> semester;
	cout << "Masukkan IPK  : ";
	cin >> ipk;
	
	cout << endl;
	cout << "BIODATA MAHASISWA" << endl;
	cout << "=================" << endl;
	cout << "Nama     : " << nama << endl;
	cout << "NIM      : " << nim << endl;
	cout << "Kelas    : " << kelas << endl;
	cout << "Semester : " << semester << endl;
	cout << "IPK      : " << ipk << endl;
	
	return 0;
}
