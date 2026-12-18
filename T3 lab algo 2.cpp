#include <iostream>
using namespace std;

int main(){
	double celcius, fahrenheit, reamur, kelvin;
	 cout << "PROGRAM KONVERSI SUHU" << endl << endl;
	 cout << "Masukkan suhu (celcius) = ";
	 cin >> celcius;
	 fahrenheit = (9.0/5.0) * celcius + 32;
	 reamur = (4.0/5.0) * celcius;
	 kelvin = celcius + 273.15;
	
	cout << "jadi,  ";
	cout << "  " << celcius << " derajat celcius" << "           = " << fahrenheit << " derajat fahrenheit" << endl;
	cout << "         " << fahrenheit << " derajat fahrenheit" << "     = " << reamur << " derajat reamur" << endl;
	cout << "         " << reamur << " derajat reamur" << "          = " << kelvin << " derajat kelvin" << endl;
	
return 0;
}
