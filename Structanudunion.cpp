#include <iostream>
#include <string>
using namespace std;

// Struktur untuk menyimpan data mahasiswa
struct Mahasiswa {
    string namaDepan;
    string namaBelakang;
    int nilaiUjian;
    char grade;
};

// Fungsi untuk membaca data mahasiswa
void inputData(Mahasiswa data[], int jumlah) {
    cout << "=== INPUT DATA MAHASISWA ===" << endl;
    for (int i = 0; i < jumlah; i++) {
        cout << "Mahasiswa ke-" << i + 1 << endl;
        cout << "Nama Depan   : ";
        cin >> data[i].namaDepan;
        cout << "Nama Belakang: ";
        cin >> data[i].namaBelakang;
        cout << "Nilai Ujian (0-100): ";
        cin >> data[i].nilaiUjian;
        cout << endl;
    }
}

// Fungsi untuk menentukan grade berdasarkan nilai ujian
void tentukanGrade(Mahasiswa data[], int jumlah) {
    for (int i = 0; i < jumlah; i++) {
        int nilai = data[i].nilaiUjian;
        if (nilai >= 85)
            data[i].grade = 'A';
        else if (nilai >= 75)
            data[i].grade = 'B';
        else if (nilai >= 55)
            data[i].grade = 'C';
        else if (nilai >= 40)
            data[i].grade = 'D';
        else
            data[i].grade = 'E';
    }
}

// Fungsi untuk mencari nilai tertinggi
int cariNilaiTertinggi(Mahasiswa data[], int jumlah) {
    int nilaiTertinggi = data[0].nilaiUjian;
    for (int i = 1; i < jumlah; i++) {
        if (data[i].nilaiUjian > nilaiTertinggi) {
            nilaiTertinggi = data[i].nilaiUjian;
        }
    }
    return nilaiTertinggi;
}

// Fungsi untuk menampilkan semua data mahasiswa
void tampilkanSemua(Mahasiswa data[], int jumlah) {
    cout << "=== DATA NILAI MAHASISWA ===" << endl;
    cout << "Nama Mahasiswa\t\tNilai\tGrade" << endl;
    cout << "-----------------------------------------" << endl;
    for (int i = 0; i < jumlah; i++) {
        cout << data[i].namaBelakang << ", " << data[i].namaDepan
             << "\t\t" << data[i].nilaiUjian
             << "\t" << data[i].grade << endl;
    }
}

// Fungsi untuk menampilkan mahasiswa dengan nilai tertinggi
void tampilkanNilaiTertinggi(Mahasiswa data[], int jumlah, int nilaiTertinggi) {
    cout << "\n=== NILAI TERTINGGI ===" << endl;
    cout << "Nilai tertinggi adalah: " << nilaiTertinggi << endl;
    cout << "Diperoleh oleh:" << endl;

    for (int i = 0; i < jumlah; i++) {
        if (data[i].nilaiUjian == nilaiTertinggi) {
            cout << data[i].namaBelakang << ", " << data[i].namaDepan << endl;
        }
    }
}

// Program utama
int main() {
    const int JUMLAH_MAHASISWA = 20; // maksimum 20 mahasiswa
    Mahasiswa daftar[JUMLAH_MAHASISWA];

    // 1. Input data
    inputData(daftar, JUMLAH_MAHASISWA);

    // 2. Tentukan grade
    tentukanGrade(daftar, JUMLAH_MAHASISWA);

    // 3. Cari nilai tertinggi
    int nilaiTertinggi = cariNilaiTertinggi(daftar, JUMLAH_MAHASISWA);

    // 4. Tampilkan semua data
    tampilkanSemua(daftar, JUMLAH_MAHASISWA);

    // 5. Tampilkan mahasiswa dengan nilai tertinggi
    tampilkanNilaiTertinggi(daftar, JUMLAH_MAHASISWA, nilaiTertinggi);

    return 0;
}