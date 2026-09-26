<?php
// 1. MUST BE FIRST: Require file kelas sebelum session_start()
require_once 'TayanganBioskop.php';

session_start();

// 2. AUTO-CLEANUP: Hapus session jika berisi objek terkorupsi (__PHP_Incomplete_Class)
if (isset($_SESSION['list_tayangan']) && is_array($_SESSION['list_tayangan'])) {
    foreach ($_SESSION['list_tayangan'] as $item) {
        if ($item instanceof __PHP_Incomplete_Class) {
            unset($_SESSION['list_tayangan']); // Reset session yang rusak
            break;
        }
    }
}

// 3. Inisialisasi data awal jika session belum ada / baru di-reset
if (!isset($_SESSION['list_tayangan']) || empty($_SESSION['list_tayangan'])) {
    $_SESSION['list_tayangan'] = [
        new TayanganBioskop("M001", "Dune: Part Two", "13+", "Sci-Fi", "Denis Villeneuve", 2024, 166, "Studio 1 XXI", 60000, "13:00", "img/dune.jpg"),
        new TayanganBioskop("M002", "Oppenheimer", "17+", "Biography", "Christopher Nolan", 2023, 180, "IMAX Studio", 75000, "16:30", "img/oppenheimer.jpg"),
        new TayanganBioskop("M003", "Exhuma", "17+", "Horror", "Jang Jae-hyun", 2024, 134, "Studio 3 CGV", 50000, "19:00", "img/exhuma.jpg"),
        new TayanganBioskop("M004", "Spider-Man: Across", "SU", "Animation", "Joaquim Dos Santos", 2023, 140, "Studio 2 XXI", 55000, "14:15", "img/spiderman.jpg"),
        new TayanganBioskop("M005", "Agak Laen", "13+", "Comedy", "Muhadkly Acho", 2024, 119, "Studio 4 Cinepolis", 45000, "21:15", "img/agaklaen.jpg")
    ];
}

// 4. Proses form penambahan data
if ($_SERVER['REQUEST_METHOD'] === 'POST') {
    $poster = "img/default.jpg";
    
    if (isset($_FILES['poster_film']) && $_FILES['poster_film']['error'] === UPLOAD_ERR_OK) {
        $uploadDir = 'img/';
        if (!is_dir($uploadDir)) {
            mkdir($uploadDir, 0777, true);
        }
        $fileName = basename($_FILES['poster_film']['name']);
        $poster = $uploadDir . $fileName;
        move_uploaded_file($_FILES['poster_film']['tmp_name'], $poster);
    }

    $tayanganBaru = new TayanganBioskop(
        $_POST['id_media'],
        $_POST['judul'],
        $_POST['rating_usia'],
        $_POST['genre'],
        $_POST['sutradara'],
        (int)$_POST['tahun'],
        (int)$_POST['durasi'],
        $_POST['studio'],
        (double)$_POST['harga'],
        $_POST['jam'],
        $poster
    );

    $_SESSION['list_tayangan'][] = $tayanganBaru;
}
?>

<!DOCTYPE html>
<html lang="id">
<head>
    <meta charset="UTF-8">
    <title>Sistem Penjadwalan Bioskop (PHP)</title>
    <style>
        body { font-family: 'Segoe UI', Arial, sans-serif; margin: 20px; background-color: #f4f6f9; }
        h1, h2 { color: #2c3e50; }
        table { width: 100%; border-collapse: collapse; margin-top: 20px; background: #fff; box-shadow: 0 2px 5px rgba(0,0,0,0.1); }
        th, td { border: 1px solid #ddd; padding: 10px; text-align: left; vertical-align: middle; }
        th { background-color: #3498db; color: #fff; }
        .form-container { background: #fff; padding: 20px; border-radius: 8px; margin-bottom: 20px; border: 1px solid #e1e8ed; }
        .form-group { margin-bottom: 12px; }
        label { display: inline-block; width: 180px; font-weight: bold; }
        input[type="text"], input[type="number"], input[type="file"] { padding: 6px; width: 300px; }
        button { padding: 8px 18px; background-color: #2ecc71; color: white; border: none; border-radius: 4px; cursor: pointer; font-weight: bold; }
        img { width: 70px; height: auto; border-radius: 4px; }
    </style>
</head>
<body>

    <h1>🎬 Sistem Penjadwalan Bioskop</h1>

    <div class="form-container">
        <h2>Tambah Tayangan Bioskop Baru</h2>
        <form action="" method="POST" enctype="multipart/form-data">
            <div class="form-group"><label>ID Media:</label><input type="text" name="id_media" required></div>
            <div class="form-group"><label>Judul Film:</label><input type="text" name="judul" required></div>
            <div class="form-group"><label>Rating Usia (SU/13+/17+):</label><input type="text" name="rating_usia" required></div>
            <div class="form-group"><label>Genre:</label><input type="text" name="genre" required></div>
            <div class="form-group"><label>Sutradara:</label><input type="text" name="sutradara" required></div>
            <div class="form-group"><label>Tahun Rilis:</label><input type="number" name="tahun" required></div>
            <div class="form-group"><label>Durasi (menit):</label><input type="number" name="durasi" required></div>
            <div class="form-group"><label>Nama Studio:</label><input type="text" name="studio" required></div>
            <div class="form-group"><label>Harga Tiket (Rp):</label><input type="number" name="harga" required></div>
            <div class="form-group"><label>Jam Tayang:</label><input type="text" name="jam" required></div>
            <div class="form-group"><label>Poster Film:</label><input type="file" name="poster_film" accept="image/*"></div>
            <button type="submit">+ Tambah Tayangan</button>
        </form>
    </div>

    <h2>Daftar Seluruh Tayangan Bioskop</h2>
    <table>
        <tr>
            <th>Poster</th>
            <th>ID</th>
            <th>Judul Film</th>
            <th>Rating</th>
            <th>Genre</th>
            <th>Sutradara</th>
            <th>Rilis</th>
            <th>Durasi</th>
            <th>Studio</th>
            <th>Harga Tiket</th>
            <th>Jam Tayang</th>
        </tr>
        <?php foreach ($_SESSION['list_tayangan'] as $t): ?>
        <tr>
            <td>
                <img src="<?= htmlspecialchars($t->getPosterFilm()) ?>" alt="Poster" onerror="this.src='https://via.placeholder.com/70x100?text=No+Image';">
            </td>
            <td><?= htmlspecialchars($t->getIdMedia()) ?></td>
            <td><?= htmlspecialchars($t->getJudul()) ?></td>
            <td><?= htmlspecialchars($t->getRatingUsia()) ?></td>
            <td><?= htmlspecialchars($t->getGenre()) ?></td>
            <td><?= htmlspecialchars($t->getSutradara()) ?></td>
            <td><?= $t->getTahunRilis() ?></td>
            <td><?= $t->getDurasiMenit() ?> menit</td>
            <td><?= htmlspecialchars($t->getNamaStudio()) ?></td>
            <td>Rp<?= number_format($t->getHargaTiket(), 0, ',', '.') ?></td>
            <td><?= htmlspecialchars($t->getJamTayang()) ?></td>
        </tr>
        <?php endforeach; ?>
    </table>

</body>
</html>