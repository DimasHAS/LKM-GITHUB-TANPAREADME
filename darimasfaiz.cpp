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
        cout << "OOOOOOOOOOOOOOOOOOOOOOOOOOKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKK GITHUB LKM" << endl;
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
    return 0;
}
