#ifndef TAYANGAN_BIOSKOP_HPP
#define TAYANGAN_BIOSKOP_HPP

#include "Film.hpp"

class TayanganBioskop : public Film {
private:
    //Atribut spesifik operasional bioskop
    string namaStudio;  //Nama studio pemutaran
    double hargaTiket;  //Harga tiket tayangan
    string jamTayang;   //Jam tayang film

public:
    //Konstruktor default
    TayanganBioskop() : Film() {
        this->namaStudio = "";
        this->hargaTiket = 0.0;
        this->jamTayang = "";
    }

    //Konstruktor dengan parameter lengkap
    TayanganBioskop(string idMedia, string judul, string ratingUsia, string genre, string sutradara, int tahunRilis, int durasiMenit, string namaStudio, double hargaTiket, string jamTayang)
        : Film(idMedia, judul, ratingUsia, genre, sutradara, tahunRilis, durasiMenit) {
        this->namaStudio = namaStudio;
        this->hargaTiket = hargaTiket;
        this->jamTayang = jamTayang;
    }

    //Getter dan Setter untuk atribut namaStudio
    string getNamaStudio() { return namaStudio; }
    void setNamaStudio(string namaStudio) { this->namaStudio = namaStudio; }

    //Getter dan Setter untuk atribut hargaTiket
    double getHargaTiket() { return hargaTiket; }
    void setHargaTiket(double hargaTiket) { this->hargaTiket = hargaTiket; }

    //Getter dan Setter untuk atribut jamTayang
    string getJamTayang() { return jamTayang; }
    void setJamTayang(string jamTayang) { this->jamTayang = jamTayang; }

    //Destruktor kelas TayanganBioskop
    ~TayanganBioskop() {}
};

#endif