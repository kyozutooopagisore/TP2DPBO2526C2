# Kelas TayanganBioskop (Derived Class / Multilevel Inheritance)
from Film import Film

class TayanganBioskop(Film):
    def __init__(self, id_media="", judul="", rating_usia="", genre="", sutradara="", tahun_rilis=0, durasi_menit=0, nama_studio="", harga_tiket=0.0, jam_tayang=""):
        # Memanggil konstruktor superclass (Film)
        super().__init__(id_media, judul, rating_usia, genre, sutradara, tahun_rilis, durasi_menit)
        # Inisialisasi atribut spesifik kelas TayanganBioskop
        self.nama_studio = nama_studio
        self.harga_tiket = harga_tiket
        self.jam_tayang = jam_tayang

    # Getter dan Setter untuk atribut nama_studio
    def get_nama_studio(self): 
        return self.nama_studio
    
    def set_nama_studio(self, nama_studio): 
        self.nama_studio = nama_studio

    # Getter dan Setter untuk atribut harga_tiket
    def get_harga_tiket(self): 
        return self.harga_tiket
    
    def set_harga_tiket(self, harga_tiket): 
        self.harga_tiket = harga_tiket

    # Getter dan Setter untuk atribut jam_tayang
    def get_jam_tayang(self): 
        return self.jam_tayang
    
    def set_jam_tayang(self, jam_tayang): 
        self.jam_tayang = jam_tayang