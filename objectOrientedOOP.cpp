#include <iostream>
#include <fstream>
#include <string>
#include <vector>
using namespace std;

class TokoElektronik {
private:
    vector<string> etalase;

public:
    TokoElektronik() {
        etalase.push_back("Samsung Galaxy S25");
        etalase.push_back("Apple MacBook Pro");
        etalase.push_back("Sony Headphone XM5");
    }

    string ambilProduk(size_t nomorRak) {
        try {
            return etalase.at(nomorRak);
        }
        catch (out_of_range) {
            throw string("Gagal Mengambil Barang : Rak nomor " + to_string(nomorRak) + " kosong atau tidak tersedia!");
        }
    }
};

const string NAMA_FILE = "gudang.txt";

void tampilkanGudang() {
    cout << "\n=== DAFTAR BARANG GUDANG ===\n";
    ifstream file(NAMA_FILE);
    if (!file.is_open()) {
        cout << "Gudang masih kosong.\n";
        return;
    }
    string baris;
    int no = 1;
    while (getline(file, baris)) {
        cout << no++ << ". " << baris << "\n";
    }
    file.close();
}

void tambahBarang() {
    string nama, kategori, stok, harga;
    cin.ignore();
    cout << "Nama barang   : "; getline(cin, nama);
    cout << "Kategori      : "; getline(cin, kategori);
    cout << "Stok          : "; getline(cin, stok);
    cout << "Harga         : "; getline(cin, harga);

    ofstream file(NAMA_FILE, ios::app);
    file << nama << " | " << kategori << " | Stok: " << stok << " | Rp" << harga << "\n";
    file.close();
    cout << "Barang berhasil ditambahkan!\n";
}

void hapusBarang() {
    tampilkanGudang();
    cout << "Masukkan nomor baris yang ingin dihapus: ";
    int target;
    cin >> target;

    ifstream file(NAMA_FILE);
    vector<string> semua;
    string baris;
    while (getline(file, baris)) semua.push_back(baris);
    file.close();

    if (target < 1 || target > (int)semua.size()) {
        cout << "Nomor tidak valid!\n";
        return;
    }

    semua.erase(semua.begin() + target - 1);

    ofstream out(NAMA_FILE);
    for (string& b : semua) out << b << "\n";
    out.close();
    cout << "Barang berhasil dihapus!\n";
}

void updateBarang() {
    tampilkanGudang();
    cout << "Masukkan nomor baris yang ingin diubah: ";
    int target;
    cin >> target;

    ifstream file(NAMA_FILE);
    vector<string> semua;
    string baris;
    while (getline(file, baris)) semua.push_back(baris);
    file.close();

    if (target < 1 || target > (int)semua.size()) {
        cout << "Nomor tidak valid!\n";
        return;
    }

    string nama, kategori, stok, harga;
    cin.ignore();
    cout << "Nama baru     : "; getline(cin, nama);
    cout << "Kategori baru : "; getline(cin, kategori);
    cout << "Stok baru     : "; getline(cin, stok);
    cout << "Harga baru    : "; getline(cin, harga);

    semua[target - 1] = nama + " | " + kategori + " | Stok: " + stok + " | Rp" + harga;

    ofstream out(NAMA_FILE);
    for (string& b : semua) out << b << "\n";
    out.close();
    cout << "Barang berhasil diupdate!\n";
}
void simulasiEtalase() {
    TokoElektronik toko;
    cout << "\n=== SIMULASI ETALASE ===\n";

    cout << "\n[Skenario 1] Ambil barang di rak indeks ke-1:\n";
    try {
        cout << "Berhasil: " << toko.ambilProduk(1) << "\n";
    }
    catch (string pesan) {
        cout << pesan << "\n";
    }

    cout << "\n[Skenario 2] Ambil barang di rak indeks ke-5:\n";
    try {
        cout << "Berhasil: " << toko.ambilProduk(5) << "\n";
    }
    catch (string pesan) {
        cout << pesan << "\n";
    }
}

int main() {
    tampilkanGudang();

    int pilihan;
    do {
        cout << "\n=== MENU TOKO GIBRAN JAYA ===\n";
        cout << "1. Tambah Barang\n";
        cout << "2. Lihat Barang\n";
        cout << "3. Update Barang\n";
        cout << "4. Hapus Barang\n";
        cout << "5. Simulasi Etalase\n";
        cout << "0. Keluar\n";
        cout << "Pilihan: ";
        cin >> pilihan;

        if      (pilihan == 1) tambahBarang();
        else if (pilihan == 2) tampilkanGudang();
        else if (pilihan == 3) updateBarang();
        else if (pilihan == 4) hapusBarang();
        else if (pilihan == 5) simulasiEtalase();
        else if (pilihan == 0) cout << "Sampai jumpa!\n";
        else                   cout << "Pilihan tidak valid!\n";

    } while (pilihan != 0);
    return 0;
}