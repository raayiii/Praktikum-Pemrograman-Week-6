#include <iostream>
#include <fstream>
#include <sstream>
#include <vector>
using namespace std;

struct Karyawan {
	string nama;
	int umur;
	string nik;
	string jabatan;
}; 

//void myData {
	//cout << "Data Karyawan" << endl;
	//for ()

//}

//void myBaca {
	//ifstream inputFile("73.txt");
	
//}

//void myTulis {
	
//}

//void myTambah {	
//	cout << "Masukkan nama: "; cin >> nama;
//	cout << "Masukkan umur: "; cin >> umur;
//	cout << "Masukkan NIK: "; cin >> nik;
//	cout << "Masukkan jabatan: "; cin >> jabatan;
//}

//void myEdit {
	
//}

//void myHapus {
	
//}

int main (){
	
	int pilihan;
	do {
		cout << "Pilih dari 1-5" << endl;
		cout << "1. Tampilkan semua data karyawan" << endl;
		cout << "2. Tambahkan karyawan baru" << endl;
		cout << "3. Edit data karyawan berdasarkan NIK" << endl;
		cout << "4. Hapus data karyawan berdasarkan NIK" << endl;
		cout << "5. Keluar" << endl;
		cout << "Pilih nomor: " << endl;
		cin >> pilihan;
	
	switch(pilihan) {
		case 1: cout << "data" << endl; 
		break;
		case 2: cout << "nambah karyawan" << endl;
		break;
		case 3: cout << "edit data dari NIK"<< endl;
		break;
		case 4: cout << "hapus data dari NIK" << endl;
		break;
		case 5: cout << "keluar dari program" << endl;
		break;
	} 
} while (pilihan !=5);

return 0;

}
