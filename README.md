
# Tugas Praktikum 2 (TP2) - DPBO

### Janji Kode Etik
Saya Salman Ghiffari dengan NIM 2509646 mengerjakan TP 2
dalam mata kuliah DPBO untuk keberkahanNya maka saya
tidak melakukan kecurangan seperti yang telah dispesifikasikan. Aamiin

---

## Deskripsi Program
Sistem Penjadwalan Bioskop merupakan aplikasi pengelolaan data tayangan bioskop berbasis Pemrograman Berorientasi Objek (OOP). Program diimplementasikan ke dalam dua bahasa pemrograman:

* **C++**: Aplikasi berbasis *console* terminal.
* **PHP**: Aplikasi berbasis *web* yang memanfaatkan *session management* untuk penyimpanan data.

---

## Desain dan Struktur Kelas

* **Media** (*Base Class*)
  Menyimpan informasi umum media meliputi ID media, judul, rating usia, genre, sutradara, dan tahun rilis.

* **Film** (*Derived Class* dari Media)
  Turunan dari kelas Media yang menambahkan spesifikasi durasi film dalam menit.

* **TayanganBioskop** (*Derived Class* dari Film)
  Turunan dari kelas Film yang mengintegrasikan data operasional bioskop seperti nama studio, harga tiket, jam tayang, serta direktori lokasi poster.

---

