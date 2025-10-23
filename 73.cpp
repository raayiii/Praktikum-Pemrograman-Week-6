#include <iostream>
#include <fstream>
#include <sstream>
using namespace std;

struct Karyawan {
	string nama;
	int umur;
	string nik;
	string jabatan;
};

int main() {
const int jumlahKaryawan = 100;
Karyawan kwn[jumlahKaryawan];
int count = 0;
ifstream inputFile("73.txt");
if (!inputFile) {
cerr << "Tidak dapat membuka file!" << endl;
return 1;
}
string line;
while (getline(inputFile, line) && count < jumlahKaryawan) {
	stringstream ss(line);
ss >> kwn[count].nama >> kwn[count].umur >> kwn[count].nik >> kwn[count].jabatan;
count++;
}
inputFile.close();
cout << "Data Karyawan:" << endl;
for (int i = 0; i < count; i++) {
cout << "Karyawan " << i + 1 << ":" << endl;
cout << "Nama: " << kwn[i].nama << endl;
cout << "Umur: " << kwn[i].umur << endl;
cout << "NIK: " << kwn[i].nik << endl;
cout << "Jabatan: " << kwn[i].jabatan << endl;
cout << endl;
}

return 0;
}
