#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {

    //deklarasi variabel baris untuk menyimpan data string
    string baris;

    //membuka file dalam mode menulis
    ofstream outfile;
    //menunjuk ke sebuah nama file
    outfile.open("contohfile.txt");

    cout << ">= menulis file, \'q\' untuk keluar" << endl;

    //unlimited loop untuk menulis file
    while (true) {

        //mendapat setiap karakter dalam satu baris
        getline(cin, baris);
        //kondisi false jika baris hanya berisi karakter q
        if(baris == "q") break;
        //menulis dan memasukan nilai dari variabel baris
        outfile << baris << endl;

    }
    //menutup file setelah penulisan selesai
    outfile.close();

    //membuka file dalam mode membaca
    ifstream infile;
    //menunjuk ke sebuah file
    infile.open("contohfile.txt");

    cout << endl << ">= membuka dan membaca file" << endl;
    
    //kondisi jika file ada
    if (infile.is_open()) {
        //perulangan untuk memunculkan setiap baris
        while (getline(infile, baris)) {
            cout << baris << endl;
        }

        //menutup file jika telah selesai
        infile.close();

    //kondisi jika file tidak ada
    } 
    else cout << "Unable to open file";
    return 0;
    }