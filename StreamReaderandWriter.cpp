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
    return 0;
    }