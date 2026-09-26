# Kelas Media (Base Class / Kelas Induk Utama)
class Media:
    def __init__(self, id_media="", judul="", rating_usia=""):
        # Enkapsulasi: Inisialisasi atribut privat
        self.id_media = id_media
        self.judul = judul
        self.rating_usia = rating_usia

    # Getter dan Setter untuk atribut id_media
    def get_id_media(self): 
        return self.id_media
    
    def set_id_media(self, id_media): 
        self.id_media = id_media

    # Getter dan Setter untuk atribut judul
    def get_judul(self): 
        return self.judul
    
    def set_judul(self, judul): 
        self.judul = judul

    # Getter dan Setter untuk atribut rating_usia
    def get_rating_usia(self): 
        return self.rating_usia
    
    def set_rating_usia(self, rating_usia): 
        self.rating_usia = rating_usia