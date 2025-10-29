#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
using namespace std;

struct Karyawan {
    string nama;
    int umur;
    string nik;
    string jabatan;
};

const int jumlahkaryawan = 100; 
Karyawan karyawan[jumlahkaryawan];
int jumlah = 0; 

void bacaFile() {
    jumlah = 0;
    ifstream inputFile("karyawan.txt");
    string line;
    while (getline(inputFile, line)) {
        stringstream ss(line);
        getline(ss, karyawan[jumlah].nama, ';');
        ss >> karyawan[jumlah].umur;
        ss.ignore();
        getline(ss, karyawan[jumlah].nik, ';');
        getline(ss, karyawan[jumlah].jabatan);
        jumlah++;
    }
    inputFile.close();
}

void simpanFile() {
    ofstream outputFile("karyawan.txt");
    for (int i = 0; i < jumlah; i++) {
        outputFile << karyawan[i].nama << ";" 
                   << karyawan[i].umur << ";" 
                   << karyawan[i].nik << ";" 
                   << karyawan[i].jabatan << endl;
    }
    outputFile.close();
}

void tampilkanData() {
    cout << endl << "--- Data Karyawan ---" << endl;
    if (jumlah == 0) {
        cout << "Tidak ada data karyawan.\n";
        return;
    }
    for (int i = 0; i < jumlah; i++) {
        cout << endl << "Karyawan " << i + 1 << endl;
        cout << "Nama: " << karyawan[i].nama << endl;
        cout << "Umur: " << karyawan[i].umur << endl;
        cout << "NIK: " << karyawan[i].nik << endl;
        cout << "Jabatan: " << karyawan[i].jabatan << endl;
    }
}

void tambahKaryawan() {
    cout << endl << "Masukkan data karyawan baru:" << endl;
    cin.ignore();
    cout << "Nama: "; getline(cin, karyawan[jumlah].nama);
    cout << "Umur: "; cin >> karyawan[jumlah].umur;
    cin.ignore();
    cout << "NIK: "; getline(cin, karyawan[jumlah].nik);
    cout << "Jabatan: "; getline(cin, karyawan[jumlah].jabatan);
    jumlah++;
    simpanFile();
}

void editKaryawan() {
    string cariNIK;
    cout << endl << "Masukkan NIK karyawan yang ingin diedit: ";
    cin.ignore();
    getline(cin, cariNIK);

    for (int i = 0; i < jumlah; i++) {
        if (karyawan[i].nik == cariNIK) {
            cout << "Edit isi data baru:" << endl;
            cout << "Nama: ";
            getline(cin, karyawan[i].nama);
            cout << "Umur: ";
            cin >> karyawan[i].umur;
            cin.ignore();
            cout << "Jabatan: ";
            getline(cin, karyawan[i].jabatan);
            simpanFile();
            cout << "Data berhasil diperbarui.\n";
            return;
        }
    }
    cout << "Karyawan dengan NIK tersebut tidak ditemukan." << endl;
}

void hapusKaryawan() {
    string cariNIK;
    cout << endl << "Masukkan NIK karyawan yang ingin dihapus: ";
    cin >> ws;
    getline(cin, cariNIK);

    for (int i = 0; i < jumlah; i++) {
        if (karyawan[i].nik == cariNIK) {
            for (int j = i; j < jumlah - 1; j++) {
                karyawan[j] = karyawan[j + 1];
            }
            jumlah--;
            simpanFile();
            cout << "Data berhasil dihapus." << endl;
            return;
        }
    }
    cout << "Karyawan tidak ditemukan." << endl;
}

int main() {
    bacaFile();
    int pilihan;
    do {
        cout << endl <<"--- MENU MANAJEMEN DATA KARYAWAN ---" << endl;
        cout << "1. Tampilkan semua data" << endl;
        cout << "2. Tambah karyawan baru" << endl;
        cout << "3. Edit data karyawan" << endl;
        cout << "4. Hapus data karyawan" << endl;
        cout << "5. Keluar" << endl;
        cout << "Pilih menu: ";
        cin >> pilihan;

        switch (pilihan) {
            case 1: tampilkanData(); break;
            case 2: tambahKaryawan(); break;
            case 3: editKaryawan(); break;
            case 4: hapusKaryawan(); break;
        }
    } while (pilihan != 5);
    return 0;
}
