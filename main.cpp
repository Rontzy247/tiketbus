#include <iostream>
#include <string>

using namespace std; 

void tampilkanMenu() {
    cout << "\n===================================\n";
    cout << "       PROGRAM TIKET BUS\n";
    cout << "===================================\n";
    cout << "1. Malang - Surabaya : Rp35.000\n";
    cout << "2. Malang - Pasuruan : Rp20.000\n";
    cout << "3. Malang - Jombang  : Rp25.000\n";
    cout << "===================================\n";
}

void tampilkanTiket(string tujuan, int harga, int jumlah,
                    int totalDiskon, int totalBayar) {

    cout << "\n========== TIKET BUS ==========\n";
    cout << "Tujuan           : " << tujuan << "\n";
    cout << "Harga per tiket  : Rp " << harga << "\n";
    cout << "Jumlah penumpang : " << jumlah << "\n";
    cout << "Total diskon     : Rp " << totalDiskon << "\n";
    cout << "Total pembayaran : Rp " << totalBayar << "\n";
    cout << "================================\n";
    cout << "Terima kasih telah memesan tiket!\n";
}

int main() {
    string ulangi;

    do {
        tampilkanMenu();

        // Menggunakan string agar aman saat diketik huruf/simbol
        string pilihan;
        cout << "Pilih tujuan (1/2/3): ";
        cin >> pilihan;

        string tujuan;
        int harga;

        if (pilihan == "1") {
            tujuan = "Malang - Surabaya";
            harga = 35000;
        } else if (pilihan == "2") {
            tujuan = "Malang - Pasuruan";
            harga = 20000;
        } else if (pilihan == "3") {
            tujuan = "Malang - Jombang";
            harga = 25000;
        } else {
            cout << "Pilihan tidak tersedia!\n";
            cout << "gagal! silahkan memesan tiket ulang ketik (y/Y): ";
            cin >> ulangi;
            continue;
        }

        int jumlah;
        cout << "Masukkan jumlah penumpang: ";
        cin >> jumlah;

        if (jumlah <= 0) {
            cout << "Jumlah penumpang harus lebih dari 0!\n";
            cout << "gagal! Silahkan memesan tiket ulang ketik (y/Y): ";
            cin >> ulangi;
            continue;
        }

        
        int totalDiskon = 0;
        
        for (int i = 1; i <= jumlah; i++) {
            int umur;
        
            cout << "Masukkan umur penumpang ke-" << i << ": ";
            cin >> umur;
        
            while (umur < 0 || umur > 120) {
                cout << "Umur tidak valid! Masukkan lagi: ";
                cin >> umur;
            }
        
            // Diskon 1% untuk setiap penumpang di bawah 18 tahun
            if (umur < 18) {
                totalDiskon += harga * 1 / 100;
            }
        }

        int total = (harga * jumlah) - totalDiskon;

        tampilkanTiket(tujuan, harga, jumlah,
                       totalDiskon, total);

        cout << "\nApakah anda mau memesan tiket lagi? "
             << "Ketik (y/Y) atau Ketik n untuk mengakhiri: ";
        cin >> ulangi;

    } while (ulangi == "y" || ulangi == "Y");

    system("pause");
    return 0;
}
