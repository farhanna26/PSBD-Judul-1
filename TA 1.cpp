#include <iostream>
using namespace std;

void menu() {
    cout << "\n=== MENU DATA MAHASISWA ===\n";
    cout << "1. Input nilai mahasiswa\n";
    cout << "2. Tampilkan semua nilai mahasiswa\n";
    cout << "3. Keluar\n";
    cout << "Pilihan: ";
}

int main() {
    int mhs[5];
    int choice;
    bool running = true;
    int jumlah = 0;

    while (running) {
        menu();
        cin >> choice;

        switch (choice) {
            case 1:
                if (jumlah < 5) {
                    cout << "\nInput nilai mahasiswa ke-" << (jumlah+1) << endl;
                    cout << "Nilai : ";
                    cin >> mhs[jumlah];
                    jumlah++;
                } else {
                    cout << "Data mahasiswa sudah penuh (maksimal 5)." << endl;
                }
                break;

            case 2:
                cout << "\n=== DAFTAR NILAI MAHASISWA ===\n";
                for (int i = 0; i < jumlah; i++) {
                    cout << "Mahasiswa ke-" << i+1 << " | Nilai : " << mhs[i] << endl;
                }
                if (jumlah == 0) {
                    cout << "Belum ada data mahasiswa.\n";
                }
                break;

            case 3:
                running = false;
                cout << "\nselesai.\n";
                break;

            default:
                cout << "\nPilihan tidak valid!\n";
        }
    }

    return 0;
}
