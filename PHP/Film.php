<?php
/*
 * Kelas Film (Intermediary Class)
 */
require_once 'Media.php';

class Film extends Media {
    //Atribut privat spesifik film
    private $genre;
    private $sutradara;
    private $tahunRilis;
    private $durasiMenit;

    //Konstruktor
    public function __construct($idMedia = "", $judul = "", $ratingUsia = "", $genre = "", $sutradara = "", $tahunRilis = 0, $durasiMenit = 0) {
        parent::__construct($idMedia, $judul, $ratingUsia);
        $this->genre = $genre;
        $this->sutradara = $sutradara;
        $this->tahunRilis = $tahunRilis;
        $this->durasiMenit = $durasiMenit;
    }

    //Getter dan Setter
    public function getGenre() { return $this->genre; }
    public function setGenre($genre) { $this->genre = $genre; }

    public function getSutradara() { return $this->sutradara; }
    public function setSutradara($sutradara) { $this->sutradara = $sutradara; }

    public function getTahunRilis() { return $this->tahunRilis; }
    public function setTahunRilis($tahunRilis) { $this->tahunRilis = $tahunRilis; }

    public function getDurasiMenit() { return $this->durasiMenit; }
    public function setDurasiMenit($durasiMenit) { $this->durasiMenit = $durasiMenit; }
}
?>