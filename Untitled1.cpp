#include <iostream>
using namespace std;

int main() {
	int pilihan;

string namaBarang;

int hargaBarang;

float diskon, totalBayar;

cout << "=== Daftar Barang ===" << endl;

cout << "1. Buku (2000)" << endl;

cout << "2. Pena (2000)" << endl;

cout << "3. Pensil (2000)" << endl;

cout << "Pilih nomor barang: ";

cin >> pilihan;

// Tentukan barang dan harga menggunakan if e

if (pilihan == 1) {

namaBarang = "Buku";

hargaBarang = 2000;
} else if (pilihan == 2) {

namaBarang = "Pena";

hargaBarang = 2000;

} else if (pilihan == 3) {

namaBarang = "Pensil";

hargaBarang = 2000;

} else {
 cout << "Pilihan tidak valid!" << endl;

 


