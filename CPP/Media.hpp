#ifndef MEDIA_HPP
#define MEDIA_HPP

#include <iostream>
#include <string>

using namespace std;

class Media {
private:
    //Atribut privat sesuai prinsip enkapsulasi
    string idMedia;     // Identitas unik media
    string judul;       // Judul karya media 
    string ratingUsia;  // Batasan usia penonton (SU, 13+, 17+, dll)

public:
    //Konstruktor standar
    Media() {
        this->idMedia = "";
        this->judul = "";
        this->ratingUsia = "";
    }

    //Konstruktor dengan parameter untuk inisialisasi atribut
    Media(string idMedia, string judul, string ratingUsia) {
        this->idMedia = idMedia;
        this->judul = judul;
        this->ratingUsia = ratingUsia;
    }

    //Getter dan Setter untuk atribut idMedia
    string getIdMedia() { return idMedia; }
    void setIdMedia(string idMedia) { this->idMedia = idMedia; }

    //Getter dan Setter untuk atribut judul
    string getJudul() { return judul; }
    void setJudul(string judul) { this->judul = judul; }

    //Getter dan Setter untuk atribut ratingUsia
    string getRatingUsia() { return ratingUsia; }
    void setRatingUsia(string ratingUsia) { this->ratingUsia = ratingUsia; }

    //Destruktor kelas Media
    ~Media() {}
};

#endif