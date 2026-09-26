
#include <iostream>
#include <vector>
#include <iomanip>
#include <algorithm>
#include <string>
#include "TayanganBioskop.hpp"

using namespace std;

// Prosedur untuk mencetak data dengan lebar kolom DINAMIS
void cetakTabel(const vector<TayanganBioskop>& listTayangan) {
    if (listTayangan.empty()) return;

    // 1. Inisialisasi lebar minimal berdasarkan panjang judul header
    size_t wId = 2;        // "ID"
    size_t wJudul = 10;    // "Judul Film"
    size_t wRating = 6;    // "Rating"
    size_t wGenre = 5;     // "Genre"
    size_t wSutradara = 9; // "Sutradara"
    size_t wRilis = 5;     // "Rilis"
    size_t wDurasi = 6;    // "Durasi"
    size_t wStudio = 6;    // "Studio"
    size_t wHarga = 11;    // "Harga Tiket"
    size_t wJam = 3;       // "Jam"

    // 2. Cari panjang maksimum dari isi data secara dinamis
    for (size_t i = 0; i < listTayangan.size(); ++i) {
        TayanganBioskop t = listTayangan[i];
        wId = max(wId, t.getIdMedia().length());
        wJudul = max(wJudul, t.getJudul().length());
        wRating = max(wRating, t.getRatingUsia().length());
        wGenre = max(wGenre, t.getGenre().length());
        wSutradara = max(wSutradara, t.getSutradara().length());
        wStudio = max(wStudio, t.getNamaStudio().length());
        wJam = max(wJam, t.getJamTayang().length());
    }

    // Helper lambda untuk menggambar garis pembatas horizontal secara dinamis
    auto buatGaris = [&]() {
        cout << "+-" << string(wId, '-') 
             << "-+-" << string(wJudul, '-') 
             << "-+-" << string(wRating, '-') 
             << "-+-" << string(wGenre, '-') 
             << "-+-" << string(wSutradara, '-') 
             << "-+-" << string(wRilis, '-') 
             << "-+-" << string(wDurasi, '-') 
             << "-+-" << string(wStudio, '-') 
             << "-+-" << string(wHarga, '-') 
             << "-+-" << string(wJam, '-') << "-+\n";
    };

    // 3. Cetak Header Tabel
    cout << "\n";
    buatGaris();
    cout << "| " << left << setw(wId) << "ID"
         << " | " << left << setw(wJudul) << "Judul Film"
         << " | " << left << setw(wRating) << "Rating"
         << " | " << left << setw(wGenre) << "Genre"
         << " | " << left << setw(wSutradara) << "Sutradara"
         << " | " << right << setw(wRilis) << "Rilis"
         << " | " << right << setw(wDurasi) << "Durasi"
         << " | " << left << setw(wStudio) << "Studio"
         << " | " << right << setw(wHarga) << "Harga Tiket"
         << " | " << left << setw(wJam) << "Jam"
         << " |\n";
    buatGaris();

    // 4. Cetak Baris Data
    for (size_t i = 0; i < listTayangan.size(); ++i) {
        TayanganBioskop t = listTayangan[i];
        string durasiStr = to_string(t.getDurasiMenit()) + " m";
        
        // Format harga tiket menjadi string (contoh: "Rp60000")
        string hargaStr = "Rp" + to_string((long long)t.getHargaTiket());

        cout << "| " << left << setw(wId) << t.getIdMedia()
             << " | " << left << setw(wJudul) << t.getJudul()
             << " | " << left << setw(wRating) << t.getRatingUsia()
             << " | " << left << setw(wGenre) << t.getGenre()
             << " | " << left << setw(wSutradara) << t.getSutradara()
             << " | " << right << setw(wRilis) << t.getTahunRilis()
             << " | " << right << setw(wDurasi) << durasiStr
             << " | " << left << setw(wStudio) << t.getNamaStudio()
             << " | " << right << setw(wHarga) << hargaStr
             << " | " << left << setw(wJam) << t.getJamTayang()
             << " |\n";
    }
    buatGaris();
}

int main() {
    // Menyiapkan vector objek TayanganBioskop
    vector<TayanganBioskop> listTayangan;

    // Menambahkan 5 data awal objek
    listTayangan.push_back(TayanganBioskop("M001", "Dune: Part Two", "13+", "Sci-Fi", "Denis Villeneuve", 2024, 166, "Studio 1 XXI", 60000, "13:00"));
    listTayangan.push_back(TayanganBioskop("M002", "Oppenheimer", "17+", "Biography", "Christopher Nolan", 2023, 180, "IMAX Studio", 75000, "16:30"));
    listTayangan.push_back(TayanganBioskop("M003", "Exhuma", "17+", "Horror", "Jang Jae-hyun", 2024, 134, "Studio 3 CGV", 50000, "19:00"));
    listTayangan.push_back(TayanganBioskop("M004", "Spider-Man: Across", "SU", "Animation", "Joaquim Dos Santos", 2023, 140, "Studio 2 XXI", 55000, "14:15"));
    listTayangan.push_back(TayanganBioskop("M005", "Agak Laen", "13+", "Comedy", "Muhadkly Acho", 2024, 119, "Studio 4 Cinepolis", 45000, "21:15"));

    // Menampilkan data awal
    cout << "=== JADWAL TAYANGAN BIOSKOP AWAL ===";
    cetakTabel(listTayangan);

    // Menerima penambahan data dari user
    int n;
    cout << "\nMasukkan jumlah tayangan baru yang ingin ditambah: ";
    if (cin >> n && n > 0) {
        for (int i = 0; i < n; ++i) {
            string id, judul, rating, genre, sutradara, studio, jam;
            int tahun, durasi;
            double harga;

            cout << "\n--- Data Ke-" << (i + 1) << " ---\n";
            cout << "ID Media: "; cin >> id;
            cout << "Judul Film: "; cin.ignore(); getline(cin, judul);
            cout << "Rating Usia (SU/13+/17+): "; getline(cin, rating);
            cout << "Genre: "; getline(cin, genre);
            cout << "Sutradara: "; getline(cin, sutradara);
            cout << "Tahun Rilis: "; cin >> tahun;
            cout << "Durasi (menit): "; cin >> durasi;
            cout << "Nama Studio: "; cin.ignore(); getline(cin, studio);
            cout << "Harga Tiket: "; cin >> harga;
            cout << "Jam Tayang: "; cin >> jam;

            listTayangan.push_back(TayanganBioskop(id, judul, rating, genre, sutradara, tahun, durasi, studio, harga, jam));
        }

        // Menampilkan data yang telah di-update
        cout << "\n=== JADWAL TAYANGAN BIOSKOP SELEPAS PENAMBAHAN ===";
        cetakTabel(listTayangan);
    }

    return 0;
}