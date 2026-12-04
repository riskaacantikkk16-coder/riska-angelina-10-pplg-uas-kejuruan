# riska-angelina-10-pplg-uas-kejuruan
# 📚 AKSALUNA – SISTEM PERPUSTAKAAN MINI

## 1. Deskripsi Aplikasi

AKSALUNA merupakan aplikasi sistem perpustakaan mini berbasis mobile yang dirancang untuk memudahkan anggota dalam mencari, melihat, meminjam, dan mengembalikan buku. Aplikasi ini juga membantu petugas dalam mengelola data buku, data anggota, peminjaman, serta pengembalian buku.

Aplikasi AKSALUNA memiliki desain tampilan yang sederhana, menarik, dan mudah digunakan dengan perpaduan warna cokelat dan krem. Aplikasi ini diharapkan dapat membantu meningkatkan kemudahan dan efisiensi dalam pengelolaan perpustakaan.

## 2. Tujuan Aplikasi

Tujuan dibuatnya aplikasi AKSALUNA adalah:

- Memudahkan anggota dalam mencari dan melihat daftar buku.
- Mempermudah proses peminjaman dan pengembalian buku.
- Membantu anggota melihat riwayat peminjaman.
- Memudahkan petugas dalam mengelola data perpustakaan.
- Membantu proses pencatatan dan pemantauan aktivitas perpustakaan.

## perpustakaa_mini.c

### A. Fitur Anggota

1. **Login**  
   Digunakan untuk masuk ke dalam aplikasi menggunakan email dan password.

2. **Beranda**  
   Menampilkan halaman utama yang berisi buku favorit dan rekomendasi buku.

3. **Pencarian Buku**  
   Digunakan untuk mencari buku yang ingin dibaca atau dipinjam.

4. **Buku Favorit**  
   Menampilkan daftar buku yang telah ditambahkan ke favorit.

5. **Peminjaman Buku**  
   Digunakan untuk melakukan proses peminjaman buku.

6. **Pengembalian Buku**  
   Digunakan untuk melakukan proses pengembalian buku.

7. **Riwayat Peminjaman**  
   Menampilkan daftar buku yang sedang dipinjam beserta informasi tanggal peminjaman.

8. **Riwayat Pengembalian**  
   Menampilkan daftar buku yang telah dikembalikan beserta tanggal pengembalian dan statusnya.

9. **Profil**  
   Menampilkan informasi akun dan pengaturan aplikasi.

### B. Fitur Petugas

1. Mengelola data buku.
2. Mengelola data anggota.
3. Mengelola data peminjaman.
4. Mengonfirmasi pengembalian buku.
5. Melihat laporan peminjaman.
6. Memperbarui status buku.
7. Menghitung denda keterlambatan.

## 4. Output Aplikasi

Berikut merupakan hasil rancangan tampilan aplikasi AKSALUNA:

### 1. Splash Screen

Menampilkan logo dan nama aplikasi AKSALUNA ketika aplikasi pertama kali dibuka. Terdapat indikator loading sebelum pengguna masuk ke halaman utama.

![Splash Screen](splash%20screen.png)

### 2. Halaman Login

Halaman untuk pengguna masuk ke aplikasi menggunakan email dan password. Tersedia juga menu daftar akun dan lupa password.

![Login](halaman%20login.png)

### 3. Halaman Beranda

Menampilkan sapaan kepada pengguna, buku favorit, rekomendasi buku, serta navigasi menuju menu lainnya.

![Beranda](halaman%20beranda.png)

### 4. Halaman Buku Favorit

Menampilkan kumpulan buku yang telah disimpan sebagai favorit oleh pengguna. Pada halaman ini, pengguna dapat melihat judul buku dan nama penulis.

![Buku Favorit](halaman%20favorit.png)

### 5. Halaman Riwayat Peminjaman

Menampilkan informasi buku yang sedang dipinjam, nama penulis, tanggal peminjaman, dan status peminjaman.

![Riwayat Peminjaman](halaman%20riwayat%20peminjaman.png)

### 6. Halaman Riwayat Pengembalian

Menampilkan daftar buku yang telah dikembalikan oleh anggota. Halaman ini dilengkapi dengan informasi judul buku, nama penulis, tanggal pengembalian, dan status pengembalian yang telah selesai.

![Riwayat Pengembalian](halaman%20riwayat%20pengembalian.png)

### 7. Halaman Profil

Menampilkan informasi pengguna serta beberapa menu pengaturan seperti akun, tampilan, notifikasi, bahasa, privasi dan keamanan, data dan penyimpanan, bantuan, serta tentang aplikasi. Terdapat juga tombol untuk keluar dari akun.

![Profil](halaman%20profil.png)

## 5. Use Case Diagram

Use Case Diagram menggambarkan hubungan antara dua aktor utama dalam sistem perpustakaan mini, yaitu Anggota dan Petugas.

![Use Case Diagram](usecaseriskentut.pngka)

### A. Aktor Anggota

Anggota dapat melakukan beberapa aktivitas, yaitu:

- Melihat daftar buku.
- Mencari buku.
- Meminjam buku.
- Mengembalikan buku.
- Melihat riwayat peminjaman.

Pada proses peminjaman, sistem akan memeriksa ketersediaan buku dan mengisi detail peminjaman. Pada proses pengembalian, sistem akan memperbarui status buku. Jika terdapat keterlambatan, sistem dapat melakukan perhitungan denda.

### B. Aktor Petugas

Petugas memiliki hak untuk melakukan aktivitas berikut:

- Mengelola data buku.
- Mengelola data anggota.
- Mengelola peminjaman.
- Mengonfirmasi pengembalian.
- Melihat laporan peminjaman.

## 6. Alur Penggunaan Aplikasi

1. Pengguna membuka aplikasi AKSALUNA.
2. Pengguna masuk melalui halaman login.
3. Pengguna melihat daftar buku pada halaman beranda.
4. Pengguna dapat mencari buku yang diinginkan.
5. Pengguna dapat menambahkan buku ke daftar favorit.
6. Anggota melakukan peminjaman buku.
7. Sistem memeriksa ketersediaan buku dan menyimpan detail peminjaman.
8. Anggota dapat melihat riwayat peminjaman.
9. Anggota mengembalikan buku.
10. Petugas mengonfirmasi pengembalian dan memperbarui status buku.
11. Anggota dapat melihat buku yang telah dikembalikan pada halaman riwayat pengembalian.

## 7. Struktur Folder

```text
AKSALUNA/
│
├── README.md
│
└── assets/
    ├── 01-splash-screen.webp
    ├── 02-login-screen.webp
    ├── 03-home-screen.webp
    ├── 04-favorite-books.webp
    ├── 05-borrowing-history.webp
    ├── 06-return-history.webp
    ├── 07-profile-screen.webp
    └── 08-use-case-diagram.webp
```

## 8. Pengembangan Selanjutnya

Beberapa pengembangan yang dapat dilakukan pada aplikasi AKSALUNA:

- Menghubungkan aplikasi dengan database.
- Mengembangkan fitur registrasi dan login.
- Mengembangkan fitur pencarian buku.
- Membuat sistem peminjaman dan pengembalian secara otomatis.
- Menambahkan notifikasi batas waktu pengembalian.
- Mengembangkan fitur laporan peminjaman.
- Menambahkan sistem perhitungan denda keterlambatan.

## 9. Kesimpulan

Aplikasi AKSALUNA merupakan rancangan sistem perpustakaan mini berbasis mobile yang bertujuan untuk mempermudah kegiatan perpustakaan, baik bagi anggota maupun petugas. Dengan adanya aplikasi ini, proses pencarian buku, peminjaman, pengembalian, dan pengelolaan data perpustakaan diharapkan menjadi lebih mudah, praktis, dan terorganisir.

---

**AKSALUNA – Temukan cerita, jelajahi dunia. 📖**

HASIL OUTPUT
![](output.png)
![](output%20perpustakaan.png)
![](output-program%20perpustakaan%20mini.png)
![](outputkeluar.png)
![](outputprogramperpustakaan.png)
![](outputvscodebahasac.png)


