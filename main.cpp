#include <iostream>
#include <string>
using namespace std;

int main() {
    string bus[3] = {
        "Malang - Surabaya",
        "Malang - Pasuruan",
        "Malang - Jombang"
    };

    int harga[3] = {35000, 20000, 25000};

    string nama;
    int pilih, jumlah, total;

    cout << "=== PEMESANAN TIKET BUS ===\n";

    cout << "Nama pemesan: ";
    getline(cin, nama);

    cout << "\nDaftar Bus:\n";

    for (int i = 0; i < 3; i++) {
        cout << i + 1 << ". " << bus[i]
             << " - Rp" << harga[i] << endl;
    }

    cout << "\nPilih bus (1-3): ";
    cin >> pilih;

    if (pilih < 1 || pilih > 3) {
        cout << "Pilihan tidak valid!";
        return 0;
    }

    cout << "Jumlah penumpang: ";
    cin >> jumlah;

    if (jumlah <= 0) {
        cout << "Jumlah penumpang tidak valid!";
        return 0;
    }

    total = harga[pilih - 1] * jumlah;

    cout << "\n=== STRUK PEMESANAN ===\n";
    cout << "Nama: " << nama << endl;
    cout << "Bus: " << bus[pilih - 1] << endl;
    cout << "Harga tiket: Rp" << harga[pilih - 1] << endl;
    cout << "Jumlah penumpang: " << jumlah << endl;
    cout << "Total bayar: Rp" << total << endl;

    return 0;
}
