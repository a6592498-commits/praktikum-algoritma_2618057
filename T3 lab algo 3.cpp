#include <iostream>
using namespace std;

int main(){
	double jarijari, tinggi, volume;
	cout << "=== Program Menghitung Volume Tabung ===" << endl;
	cout << "Masukkan jari-jari tabung : ";
	cin >> jarijari;
	cout << "Masukkan tinggi tabung    : ";
	cin >> tinggi;
	volume = 3.14 * jarijari * jarijari * tinggi;
	cout << "Volume Tabung adalah      : " << volume;
	
return 0;
}
