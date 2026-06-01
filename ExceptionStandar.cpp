#include <iostream>
#include <exception>
#include <array>
using namespace std;

int main()
{
    cout << "Awal Program" << endl; //penanda 1
    try
    {
        //deklarasi array dengan panjang index 3
        array<int, 3> data = { 1, 2, 3 };
        //memanggil array element ke 5 berarti akan terjadi error
        cout << data.at(5) << endl;
    }
    //kondisi jika terjasi error dalam try
    catch(exception& e)
    {
        cout << e.what() << endl;
    }

    cout << " Baris Program Akhir" << endl; //penanda 2
    return 0;
}