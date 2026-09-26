# Kelas Film (Intermediary Class / Mewarisi kelas Media)
from Media import Media

class Film(Media):
    def __init__(self, id_media="", judul="", rating_usia="", genre="", sutradara="", tahun_rilis=0, durasi_menit=0):
        # Memanggil konstruktor superclass (Media)
        super().__init__(id_media, judul, rating_usia)
        # Inisialisasi atribut spesifik kelas Film
        self.genre = genre
        self.sutradara = sutradara
        self.tahun_rilis = tahun_rilis
        self.durasi_menit = durasi_menit

    # Getter dan Setter untuk atribut genre
    def get_genre(self): 
        return self.genre
    
    def set_genre(self, genre): 
        self.genre = genre

    # Getter dan Setter untuk atribut sutradara
    def get_sutradara(self): 
        return self.sutradara
    
    def set_sutradara(self, sutradara): 
        self.sutradara = sutradara

    # Getter dan Setter untuk atribut tahun_rilis
    def get_tahun_rilis(self): 
        return self.tahun_rilis
    
    def set_tahun_rilis(self, tahun_rilis): 
        self.tahun_rilis = tahun_rilis

    # Getter dan Setter untuk atribut durasi_menit
    def get_durasi_menit(self): 
        return self.durasi_menit
    
    def set_durasi_menit(self, durasi_menit): 
        self.durasi_menit = durasi_menit