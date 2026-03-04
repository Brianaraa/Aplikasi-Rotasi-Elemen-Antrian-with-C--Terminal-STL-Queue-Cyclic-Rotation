#include <iostream>
#include <queue>
#include <string>
using namespace std;

// Fungsi untuk melakukan rotasi elemen dalam queue
void rotasiQueue(queue<int>& antrian, int jumlahRotasi) {
    for (int i = 0; i < jumlahRotasi; i++) {
        if (!antrian.empty()) {
            int elemenDepan = antrian.front(); // Ambil elemen depan
            antrian.pop();                    // Hapus elemen depan
            antrian.push(elemenDepan);        // Tambahkan elemen ke belakang
        }
    }
}

// Fungsi untuk menampilkan isi queue
void tampilkanQueue(queue<int> antrian) {
    while (!antrian.empty()) {
        cout << antrian.front() << " ";
        antrian.pop();
    }
    cout << endl;
}

int main() {
    queue<int> antrian;
    int jumlahRotasi, elemen;
    string input;

    // Membaca elemen-elemen angka dari pengguna
    cout << "Masukkan elemen (pisahkan dengan spasi): ";
    getline(cin, input);

    // Memproses input string untuk dimasukkan ke dalam queue
    size_t posisi = 0;
    while ((posisi = input.find(' ')) != string::npos) {
        elemen = stoi(input.substr(0, posisi)); // Ambil angka sebelum spasi
        antrian.push(elemen);                  // Masukkan ke dalam queue
        input.erase(0, posisi + 1);            // Hapus angka yang sudah diambil
    }
    // Masukkan elemen terakhir
    if (!input.empty()) {
        elemen = stoi(input);
        antrian.push(elemen);
    }

    // Membaca jumlah rotasi dari pengguna
    cout << "Masukkan jumlah rotasi: ";
    cin >> jumlahRotasi;

    // Lakukan rotasi elemen dalam queue
    rotasiQueue(antrian, jumlahRotasi);

    // Menampilkan isi queue setelah rotasi
    cout << "Queue setelah rotasi: ";
    tampilkanQueue(antrian);

    return 0;
}
