
import java.util.ArrayList;
import java.util.Scanner;

public class Main {
    //Method untuk mencetak tabel dengan ukuran kolom adaptif/dinamis
    public static void cetakTabel(ArrayList<TayanganBioskop> listTayangan) {
        if (listTayangan.isEmpty()) return;

        int wId = 2;
        int wJudul = 10;
        int wRating = 6;
        int wGenre = 5;
        int wSutradara = 9;
        int wRilis = 5;
        int wDurasi = 6;
        int wStudio = 6;
        int wHarga = 11;
        int wJam = 3;

        // Cari ukuran terbesar
        for (TayanganBioskop t : listTayangan) {
            wId = Math.max(wId, t.getIdMedia().length());
            wJudul = Math.max(wJudul, t.getJudul().length());
            wRating = Math.max(wRating, t.getRatingUsia().length());
            wGenre = Math.max(wGenre, t.getGenre().length());
            wSutradara = Math.max(wSutradara, t.getSutradara().length());
            wStudio = Math.max(wStudio, t.getNamaStudio().length());
            wJam = Math.max(wJam, t.getJamTayang().length());
        }

        // Membuat string pembatas garis
        String border = "+-" + "-".repeat(wId) + "-+-" + "-".repeat(wJudul) + "-+-" + "-".repeat(wRating) + "-+-" + "-".repeat(wGenre) + "-+-" + "-".repeat(wSutradara) + "-+-" + "-".repeat(wRilis) + "-+-" + "-".repeat(wDurasi) + "-+-" + "-".repeat(wStudio) + "-+-" + "-".repeat(wHarga) + "-+-" + "-".repeat(wJam) + "-+";

        System.out.println("\n" + border);
        System.out.printf("| %-" + wId + "s | %-" + wJudul + "s | %-" + wRating + "s | %-" + wGenre + "s | %-" + wSutradara + "s | %" + wRilis + "s | %" + wDurasi + "s | %-" + wStudio + "s | %" + wHarga + "s | %-" + wJam + "s |\n",
                "ID", "Judul Film", "Rating", "Genre", "Sutradara", "Rilis", "Durasi", "Studio", "Harga Tiket", "Jam");
        System.out.println(border);

        for (TayanganBioskop t : listTayangan) {
            String durasiStr = t.getDurasiMenit() + " m";
            String hargaStr = "Rp" + (long) t.getHargaTiket();
            System.out.printf("| %-" + wId + "s | %-" + wJudul + "s | %-" + wRating + "s | %-" + wGenre + "s | %-" + wSutradara + "s | %" + wRilis + "d | %" + wDurasi + "s | %-" + wStudio + "s | %" + wHarga + "s | %-" + wJam + "s |\n",
                    t.getIdMedia(), t.getJudul(), t.getRatingUsia(), t.getGenre(), t.getSutradara(),
                    t.getTahunRilis(), durasiStr, t.getNamaStudio(), hargaStr, t.getJamTayang());
        }
        System.out.println(border);
    }

    public static void main(String[] args) {
        ArrayList<TayanganBioskop> listTayangan = new ArrayList<>();

        //Memasukkan 5 data awalw
        listTayangan.add(new TayanganBioskop("M001", "Dune: Part Two", "13+", "Sci-Fi", "Denis Villeneuve", 2024, 166, "Studio 1 XXI", 60000, "13:00"));
        listTayangan.add(new TayanganBioskop("M002", "Oppenheimer", "17+", "Biography", "Christopher Nolan", 2023, 180, "IMAX Studio", 75000, "16:30"));
        listTayangan.add(new TayanganBioskop("M003", "Exhuma", "17+", "Horror", "Jang Jae-hyun", 2024, 134, "Studio 3 CGV", 50000, "19:00"));
        listTayangan.add(new TayanganBioskop("M004", "Spider-Man: Across", "SU", "Animation", "Joaquim Dos Santos", 2023, 140, "Studio 2 XXI", 55000, "14:15"));
        listTayangan.add(new TayanganBioskop("M005", "Agak Laen", "13+", "Comedy", "Muhadkly Acho", 2024, 119, "Studio 4 Cinepolis", 45000, "21:15"));

        System.out.println("=== JADWAL TAYANGAN BIOSKOP AWAL ===");
        cetakTabel(listTayangan);

        Scanner sc = new Scanner(System.in);
        System.out.print("\nMasukkan jumlah tayangan baru yang ingin ditambah: ");
        if (sc.hasNextInt()) {
            int n = sc.nextInt();
            sc.nextLine();
            for (int i = 0; i < n; i++) {
                System.out.println("\n--- Data Ke-" + (i + 1) + " ---");
                System.out.print("ID Media: "); String id = sc.nextLine();
                System.out.print("Judul Film: "); String judul = sc.nextLine();
                System.out.print("Rating Usia (SU/13+/17+): "); String rating = sc.nextLine();
                System.out.print("Genre: "); String genre = sc.nextLine();
                System.out.print("Sutradara: "); String sutradara = sc.nextLine();
                System.out.print("Tahun Rilis: "); int tahun = sc.nextInt(); sc.nextLine();
                System.out.print("Durasi (menit): "); int durasi = sc.nextInt(); sc.nextLine();
                System.out.print("Nama Studio: "); String studio = sc.nextLine();
                System.out.print("Harga Tiket: "); double harga = sc.nextDouble(); sc.nextLine();
                System.out.print("Jam Tayang: "); String jam = sc.nextLine();

                listTayangan.add(new TayanganBioskop(id, judul, rating, genre, sutradara, tahun, durasi, studio, harga, jam));
            }

            System.out.println("\n=== JADWAL TAYANGAN BIOSKOP SELEPAS PENAMBAHAN ===");
            cetakTabel(listTayangan);
        }
        sc.close();
    }
}