# Program Utama (Main Script)
from TayanganBioskop import TayanganBioskop

# Fungsi mencetak tabel secara adaptif/dinamis
def cetak_tabel(list_tayangan):
    if not list_tayangan:
        return

    # 1. Inisialisasi panjang minimal berdasarkan header
    w_id = 2
    w_judul = 10
    w_rating = 6
    w_genre = 5
    w_sutradara = 9
    w_rilis = 5
    w_durasi = 6
    w_studio = 6
    w_harga = 11
    w_jam = 3

    # 2. Hitung panjang maksimum dari data yang ada
    for t in list_tayangan:
        w_id = max(w_id, len(str(t.get_id_media())))
        w_judul = max(w_judul, len(str(t.get_judul())))
        w_rating = max(w_rating, len(str(t.get_rating_usia())))
        w_genre = max(w_genre, len(str(t.get_genre())))
        w_sutradara = max(w_sutradara, len(str(t.get_sutradara())))
        w_studio = max(w_studio, len(str(t.get_nama_studio())))
        w_jam = max(w_jam, len(str(t.get_jam_tayang())))

    # Helper function pembatas garis
    def buat_garis():
        print(f"+-{'-'*w_id}-+-{'-'*w_judul}-+-{'-'*w_rating}-+-{'-'*w_genre}-+-{'-'*w_sutradara}-+-{'-'*w_rilis}-+-{'-'*w_durasi}-+-{'-'*w_studio}-+-{'-'*w_harga}-+-{'-'*w_jam}-+")

    # 3. Cetak Header
    print()
    buat_garis()
    print(f"| {'ID':<{w_id}} | {'Judul Film':<{w_judul}} | {'Rating':<{w_rating}} | {'Genre':<{w_genre}} | {'Sutradara':<{w_sutradara}} | {'Rilis':>{w_rilis}} | {'Durasi':>{w_durasi}} | {'Studio':<{w_studio}} | {'Harga Tiket':>{w_harga}} | {'Jam':<{w_jam}} |")
    buat_garis()

    # 4. Cetak Baris Data
    for t in list_tayangan:
        durasi_str = f"{t.get_durasi_menit()} m"
        harga_str = f"Rp{int(t.get_harga_tiket())}"
        print(f"| {t.get_id_media():<{w_id}} | {t.get_judul():<{w_judul}} | {t.get_rating_usia():<{w_rating}} | {t.get_genre():<{w_genre}} | {t.get_sutradara():<{w_sutradara}} | {t.get_tahun_rilis():>{w_rilis}} | {durasi_str:>{w_durasi}} | {t.get_nama_studio():<{w_studio}} | {harga_str:>{w_harga}} | {t.get_jam_tayang():<{w_jam}} |")
    buat_garis()

def main():
    # Inisialisasi 5 data awal
    list_tayangan = [
        TayanganBioskop("M001", "Dune: Part Two", "13+", "Sci-Fi", "Denis Villeneuve", 2024, 166, "Studio 1 XXI", 60000, "13:00"),
        TayanganBioskop("M002", "Oppenheimer", "17+", "Biography", "Christopher Nolan", 2023, 180, "IMAX Studio", 75000, "16:30"),
        TayanganBioskop("M003", "Exhuma", "17+", "Horror", "Jang Jae-hyun", 2024, 134, "Studio 3 CGV", 50000, "19:00"),
        TayanganBioskop("M004", "Spider-Man: Across", "SU", "Animation", "Joaquim Dos Santos", 2023, 140, "Studio 2 XXI", 55000, "14:15"),
        TayanganBioskop("M005", "Agak Laen", "13+", "Comedy", "Muhadkly Acho", 2024, 119, "Studio 4 Cinepolis", 45000, "21:15")
    ]

    print("=== JADWAL TAYANGAN BIOSKOP AWAL ===")
    cetak_tabel(list_tayangan)

    try:
        n = int(input("\nMasukkan jumlah tayangan baru yang ingin ditambah: "))
        for i in range(n):
            print(f"\n--- Data Ke-{i+1} ---")
            id_m = input("ID Media: ")
            judul = input("Judul Film: ")
            rating = input("Rating Usia (SU/13+/17+): ")
            genre = input("Genre: ")
            sutradara = input("Sutradara: ")
            tahun = int(input("Tahun Rilis: "))
            durasi = int(input("Durasi (menit): "))
            studio = input("Nama Studio: ")
            harga = float(input("Harga Tiket: "))
            jam = input("Jam Tayang: ")
            
            list_tayangan.append(TayanganBioskop(id_m, judul, rating, genre, sutradara, tahun, durasi, studio, harga, jam))

        print("\n=== JADWAL TAYANGAN BIOSKOP SELEPAS PENAMBAHAN ===")
        cetak_tabel(list_tayangan)
    except ValueError:
        pass

if __name__ == "__main__":
    main()