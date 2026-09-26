/*
 * Kelas Film (Intermediary Class)
 * Mewarisi kelas Media
 */
public class Film extends Media {
    //Atribut privat spesifik film
    private String genre;
    private String sutradara;
    private int tahunRilis;
    private int durasiMenit;

    //Konstruktor default
    public Film() {
        super();
        this.genre = "";
        this.sutradara = "";
        this.tahunRilis = 0;
        this.durasiMenit = 0;
    }

    //Konstruktor berparameter lengkap
    public Film(String idMedia, String judul, String ratingUsia, String genre, String sutradara, int tahunRilis, int durasiMenit) {
        super(idMedia, judul, ratingUsia);
        this.genre = genre;
        this.sutradara = sutradara;
        this.tahunRilis = tahunRilis;
        this.durasiMenit = durasiMenit;
    }

    //Getter dan Setter genre
    public String getGenre() { return genre; }
    public void setGenre(String genre) { this.genre = genre; }

    // Getter dan Setter sutradara
    public String getSutradara() { return sutradara; }
    public void setSutradara(String sutradara) { this.sutradara = sutradara; }

    //Getter dan Setter tahunRilis
    public int getTahunRilis() { return tahunRilis; }
    public void setTahunRilis(int tahunRilis) { this.tahunRilis = tahunRilis; }

    // Getter dan Setter durasiMenit
    public int getDurasiMenit() { return durasiMenit; }
    public void setDurasiMenit(int durasiMenit) { this.durasiMenit = durasiMenit; }
}