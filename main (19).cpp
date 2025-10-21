#include <iostream>
#include <string>
using namespace std;

int main() {
    int obat;
    cout << "Masukkan jumlah obat: ";
    cin >> obat;
    cin.ignore();

    string data[obat][3];

    for (int i = 0; i < obat; i++) {
        cout << "\nObat ke-" << i + 1 << endl;
        cout << "Nama Obat : ";
        getline(cin, data[i][0]);
        cout << "Stok      : ";
        getline(cin, data[i][1]);
        cout << "Harga     : ";
        getline(cin, data[i][2]);
    }

    cout << "\n\nNama Obat\tStok\tHarga\n";
    cout << "----------------------------------\n";
    for (int i = 0; i < obat; i++) {
        cout << data[i][0] << "\t\t"
             << data[i][1] << "\t"
             << data[i][2] << endl;
    }

    return 0;
}