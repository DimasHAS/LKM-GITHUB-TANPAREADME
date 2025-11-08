#include <iostream>
#include <vector>
#include <string>
using namespace std;

// Struktur data untuk lagu
struct Lagu {
    string judul;
    string penyanyi;
};

int main() {
    string inputUser, inputPass;
    string username = "nina";
    string password = "1234"; // password 4 digit
    int percobaanLogin = 0;

    // Login maksimal 2 kali
    while (percobaanLogin < 2) {
        cout << "=== LOGIN ===" << endl;
        cout << "Nama pengguna: ";
        cin >> inputUser;
        cout << "Kata sandi (4 digit): ";
        cin >> inputPass;

        if (inputUser == username && inputPass == password) {
            cout << "Login berhasil!\n\n";
            break;
        } else {
            cout << "Login gagal. Silakan coba lagi.\n\n";
            percobaanLogin++;
        }

        if (percobaanLogin == 2) {
            cout << "Kesempatan login habis. Program berhenti.\n";
            return 0;
        }
    }

    vector<Lagu> playlist;
    int percobaanMenu = 0;

    // Menu utama hanya bisa dipakai 2 kali
    while (percobaanMenu < 2) {
        int pilihan;
        cout << "=== MENU UTAMA ===" << endl;
        cout << "1. Tambah lagu baru" << endl;
        cout << "2. Lihat semua lagu" << endl;
        cout << "3. Cari lagu berdasarkan judul" << endl;
        cout << "Pilih menu: ";
        cin >> pilihan;

        if (pilihan == 1) {
            Lagu l;
            cin.ignore(); // supaya getline tidak dilewati
            cout << "Masukkan judul lagu: ";
            getline(cin, l.judul);
            cout << "Masukkan nama penyanyi: ";
            getline(cin, l.penyanyi);
            playlist.push_back(l);
            cout << "Lagu berhasil ditambahkan ke playlist.\n\n";
        } 
        else if (pilihan == 2) {
            cout << "=== Daftar Lagu ===" << endl;
            if (playlist.empty()) {
                cout << "Belum ada lagu dalam playlist.\n\n";
            } else {
                for (int i = 0; i < playlist.size(); i++) {
                    cout << i+1 << ". " << playlist[i].judul 
                         << " - " << playlist[i].penyanyi << endl;
                }
                cout << endl;
            }
        } 
        else if (pilihan == 3) {
            cin.ignore();
            string judulCari;
            cout << "Masukkan judul lagu yang dicari: ";
            getline(cin, judulCari);
            bool ketemu = false;
            for (auto &l : playlist) {
                if (l.judul == judulCari) {
                    cout << "Penyanyi: " << l.penyanyi << endl;
                    ketemu = true;
                    break;
                }
            }
            if (!ketemu) {
                cout << "Lagu tidak ditemukan.\n";
            }
            cout << endl;
        } 
        else {
            cout << "Pilihan menu tidak valid.\n\n";
        }

        percobaanMenu++;
        if (percobaanMenu == 2) {
            cout << "Kesempatan menu sudah habis. Program berakhir.\n";
        }
    }

    return 0;
}
