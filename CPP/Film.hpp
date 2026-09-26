#ifndef FILM_HPP
#define FILM_HPP

#include "Media.hpp"

class Film : public Media {
private:
    //Atribut spesifik karya film
    string genre;      //Genre film
    string sutradara;  //Sutradara film
    int tahunRilis;    //Tahun rilis film
    int durasiMenit;   //Durasi film dalam menit

public:
    //Konstruktor default
    Film() : Media() {
        this->genre = "";
        this->sutradara = "";
        this->tahunRilis = 0;
        this->durasiMenit = 0;
    }

    //Konstruktor dengan parameter lengkap
    Film(string idMedia, string judul, string ratingUsia, string genre, string sutradara, int tahunRilis, int durasiMenit)
        : Media(idMedia, judul, ratingUsia) {
        this->genre = genre;
        this->sutradara = sutradara;
        this->tahunRilis = tahunRilis;
        this->durasiMenit = durasiMenit;
    }

    //Getter dan Setter untuk atribut genre
    string getGenre() { return genre; }
    void setGenre(string genre) { this->genre = genre; }

    //Getter dan Setter untuk atribut sutradara
    string getSutradara() { return sutradara; }
    void setSutradara(string sutradara) { this->sutradara = sutradara; }

    //Getter dan Setter untuk atribut tahunRilis
    int getTahunRilis() { return tahunRilis; }
    void setTahunRilis(int tahunRilis) { this->tahunRilis = tahunRilis; }

    //Getter dan Setter untuk atribut durasiMenit
    int getDurasiMenit() { return durasiMenit; }
    void setDurasiMenit(int durasiMenit) { this->durasiMenit = durasiMenit; }

    //Destruktor kelas Film
    ~Film() {}
};

#endif