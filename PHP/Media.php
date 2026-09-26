<?php
/*
 * Kelas Media (Base Class)
 */
class Media {
    //Atribut privat
    private $idMedia;
    private $judul;
    private $ratingUsia;

    //Konstruktor
    public function __construct($idMedia = "", $judul = "", $ratingUsia = "") {
        $this->idMedia = $idMedia;
        $this->judul = $judul;
        $this->ratingUsia = $ratingUsia;
    }

    //Getter dan Setter
    public function getIdMedia() { return $this->idMedia; }
    public function setIdMedia($idMedia) { $this->idMedia = $idMedia; }

    public function getJudul() { return $this->judul; }
    public function setJudul($judul) { $this->judul = $judul; }

    public function getRatingUsia() { return $this->ratingUsia; }
    public function setRatingUsia($ratingUsia) { $this->ratingUsia = $ratingUsia; }
}
?>