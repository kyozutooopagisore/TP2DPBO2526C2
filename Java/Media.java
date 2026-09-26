/*
 * Kelas Media (Base Class / Kelas Induk Utama)
 */
public class Media {
    //Atribut privat sesuai prinsip enkapsulasi
    private String idMedia;
    private String judul;
    private String ratingUsia;

    //Konstruktor default
    public Media() {
        this.idMedia = "";
        this.judul = "";
        this.ratingUsia = "";
    }

    //Konstruktor dengan parameter lengkap
    public Media(String idMedia, String judul, String ratingUsia) {
        this.idMedia = idMedia;
        this.judul = judul;
        this.ratingUsia = ratingUsia;
    }

    // Getter dan Setter idMedia
    public String getIdMedia() { return idMedia; }
    public void setIdMedia(String idMedia) { this.idMedia = idMedia; }

    // Getter dan Setter judul
    public String getJudul() { return judul; }
    public void setJudul(String judul) { this.judul = judul; }

    // Getter dan Setter ratingUsia
    public String getRatingUsia() { return ratingUsia; }
    public void setRatingUsia(String ratingUsia) { this.ratingUsia = ratingUsia; }
}