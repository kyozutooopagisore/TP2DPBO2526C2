/*
 * Kelas TayanganBioskop (Derived Class / Multilevel Inheritance)
 */
public class TayanganBioskop extends Film {
    //Atribut privat operasional bioskop
    private String namaStudio;
    private double hargaTiket;
    private String jamTayang;

    //Konstruktor default
    public TayanganBioskop() {
        super();
        this.namaStudio = "";
        this.hargaTiket = 0.0;
        this.jamTayang = "";
    }

    //Konstruktor berparameter lengkap
    public TayanganBioskop(String idMedia, String judul, String ratingUsia, String genre, String sutradara, int tahunRilis, int durasiMenit, String namaStudio, double hargaTiket, String jamTayang) {
        super(idMedia, judul, ratingUsia, genre, sutradara, tahunRilis, durasiMenit);
        this.namaStudio = namaStudio;
        this.hargaTiket = hargaTiket;
        this.jamTayang = jamTayang;
    }

    // Getter dan Setter namaStudio
    public String getNamaStudio() { return namaStudio; }
    public void setNamaStudio(String namaStudio) { this.namaStudio = namaStudio; }

    // Getter dan Setter hargaTiket
    public double getHargaTiket() { return hargaTiket; }
    public void setHargaTiket(double hargaTiket) { this.hargaTiket = hargaTiket; }

    // Getter dan Setter jamTayang
    public String getJamTayang() { return jamTayang; }
    public void setJamTayang(String jamTayang) { this.jamTayang = jamTayang; }
}