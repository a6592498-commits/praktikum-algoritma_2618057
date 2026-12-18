#include <iostream>
using namespace std;

int main(){
	int nilai1, nilai2;
	bool lulus;
	cout << "Masukan nilai pertama : ";
	cin >> nilai1;
	cout << "Masukkan nilai kedua  : ";
	cin >> nilai2;
	
	lulus = (nilai1>60) && (nilai2>60);
	cout << (lulus ? "Selamat, Anda LULUS!" : "Maaf, Anda TIDAK LULUS!") << endl;
	
return 0;
}
