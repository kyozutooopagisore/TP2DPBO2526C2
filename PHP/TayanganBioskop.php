<?php
/*
 * Kelas TayanganBioskop (Derived Class)
 */
require_once 'Film.php';

class TayanganBioskop extends Film {
    //Atribut privat operasional bioskop dan poster
    private $namaStudio;
    private $hargaTiket;
    private $jamTayang;
    private $posterFilm;

    //Konstruktor
    public function __construct($idMedia = "", $judul = "", $ratingUsia = "", $genre = "", $sutradara = "", $tahunRilis = 0, $durasiMenit = 0, $namaStudio = "", $hargaTiket = 0.0, $jamTayang = "", $posterFilm = "") {
        parent::__construct($idMedia, $judul, $ratingUsia, $genre, $sutradara, $tahunRilis, $durasiMenit);
        $this->namaStudio = $namaStudio;
        $this->hargaTiket = $hargaTiket;
        $this->jamTayang = $jamTayang;
        $this->posterFilm = $posterFilm;
    }

    //Getter dan Setter
    
    public function getNamaStudio() { return $this->namaStudio; }
    public function setNamaStudio($namaStudio) { $this->namaStudio = $namaStudio; }

    public function getHargaTiket() { return $this->hargaTiket; }
    public function setHargaTiket($hargaTiket) { $this->hargaTiket = $hargaTiket; }

    public function getJamTayang() { return $this->jamTayang; }
    public function setJamTayang($jamTayang) { $this->jamTayang = $jamTayang; }

    public function getPosterFilm() { return $this->posterFilm; }
    public function setPosterFilm($posterFilm) { $this->posterFilm = $posterFilm; }
}
?>