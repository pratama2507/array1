#include <iostream>
using namespace std;

int main() {
    double data[10];
    int i, jumdata;
    char jawaban;

    jumdata = 0;

    for (i = 0; i < 10; i++) {
        cout << "Masukkan sembarang bilangan: ";
        cin >> data[i];

        cout << "Memasukkan lagi (Y/T)? ";
        cin >> jawaban;

        if (jawaban == 'T' || jawaban == 't') {
            jumdata = i + 1;
            break;
        }
    }

    // Jika pengguna selalu menjawab Y sampai 10 kali
    if (i == 10) {
        jumdata = 10;
    }

    for (i = 0; i < jumdata; i++) {
        cout << data[i] << "\n";
    }

    return 0;
}