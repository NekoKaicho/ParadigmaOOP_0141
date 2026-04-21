#include <iostream>
using namespace std;

class barang{
    public:
    string nama;
    int jumlah;
    string kategori;
    string tanggalProduksi; // kenapa string? karena tanggalproduksi bisa berupa angka dan huruf, misal "1945-08-17"

    void tampilSpek(){
        cout << "nama barang : " << nama << endl;
        cout << "jumlah barang : " << jumlah << endl;
        cout << "kategori barang : " << kategori << endl;
        cout << "tanggal produksi : " << tanggalProduksi << endl;
    }
};

int main(){

    barang elektronik;
    barang nonElektronik;

    elektronik.nama = "Laptop";
    elektronik.jumlah = 1;
    elektronik.kategori = "Elektronik";
    elektronik.tanggalProduksi = "1945-08-17";
    elektronik.tampilSpek();

    cout << endl;

    nonElektronik.nama = "supersemar";
    nonElektronik.jumlah = 1;
    nonElektronik.kategori = "non Elektronik";
    nonElektronik.tanggalProduksi = "1970-03-11";     
    nonElektronik.tampilSpek();
}