#include <iostream>
#include <string>
#include <limits>
#include <iomanip>

using namespace std;

class PembelianHP {
private:
    string kodeProduk;
    string namaProduk;
    double hargaSatuan;
    int jumlahBeli;

public:
    PembelianHP(string kode, string nama, double harga, int jumlah) {
        kodeProduk = kode;
        namaProduk = nama;
        hargaSatuan = harga;
        jumlahBeli = jumlah;
        cout << "--- Log: Objek Dibuat ---" << endl;
    }

    double hitungTotal() {
        return hargaSatuan * jumlahBeli;
    }

    void tampilkanStruk() {
        cout << "\n========== STRUK TOKO HP ==========" << endl;
        cout << "Kode Produk         : " << kodeProduk << endl;
        cout << "Nama Produk         : " << namaProduk << endl;
        cout << fixed << setprecision(0);
        cout << "Harga Satuan/Eceran : Rp" << hargaSatuan << endl;
        cout << "Jumlah              : " << jumlahBeli << endl;
        cout << "-----------------------------------" << endl;
        cout << "Total Harga Beli    : Rp" << hitungTotal() << endl;
        cout << "===================================\n" << endl;
    }

    ~PembelianHP() {
        cout << "--- Log: Pembelian Objek Dihapus ---" << endl;
    }
};

int main() {
    string k, n;
    double h = 0;
    int j = 0;

    cout << "SISTEM PENJUALAN TOKO HANDPHONE" << endl;
    cout << "-------------------------------" << endl;

    cout << "Masukkan Kode HP    : "; 
    getline(cin, k);

    cout << "Masukkan Merk/Tipe  : "; 
    getline(cin, n);

    cout << "Masukkan Harga HP   : "; 
    while (!(cin >> h)) {
        cout << "Input salah! Masukkan angka saja (tanpa Rp): ";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    cout << "Masukkan Jumlah Unit: "; 
    while (!(cin >> j)) {
        cout << "Input salah! Masukkan angka saja: ";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    PembelianHP beli(k, n, h, j);
    beli.tampilkanStruk();

    return 0;
}