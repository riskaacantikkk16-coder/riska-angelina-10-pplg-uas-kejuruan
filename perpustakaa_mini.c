#include <stdio.h>
#include <string.h>

#define maxBuku 100
#define panjangTeks 100

// Array penyimpanan buku
char judulbuku[maxBuku][panjangTeks];
char penulisbuku[maxBuku][panjangTeks];
char statusbuku[maxBuku][20];
int jumlahbuku = 0;

// Deklarasi fungsi
void inisialisasiDataAwal();
void tampilkanMenu();
void tambahDataBuku();
void tampilkanDataBuku();
void ubahDataBuku();
void hapusDataBuku();
void pinjamBuku();
void kembalikanBuku();
void bersihkanBuffer();


int main() {
    inisialisasiDataAwal();
    int pilihan;

    do {
        tampilkanMenu();
        printf("Pilih menu 1-7: ");
        if (scanf("%d", &pilihan) != 1) {
            printf("\nInput harus sesuai pilihan!\n");
            bersihkanBuffer();
            pilihan = 0;
            continue;
        }
        bersihkanBuffer();

        switch (pilihan) {
            case 1:
                tambahDataBuku();
                break;
            case 2:
                tampilkanDataBuku();
                break;
            case 3:
                ubahDataBuku();
                break;
            case 4:
                hapusDataBuku();
                break;
            case 5:
                pinjamBuku();
                break;
            case 6:
                kembalikanBuku();
                break;
            case 7:
                printf("\nTerimakasih sudah membaca buku di perpustakaan mini!!\n");
                break;
            default:
                printf("\nPilihan tidak valid, silahkan pilih 1-7.\n");
        }
    } while (pilihan != 7);

    return 0;
}

void bersihkanBuffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

void inisialisasiDataAwal() {
    strcpy(judulbuku[0], "Laskar Pelangi");
    strcpy(penulisbuku[0], "Andrea Hirata");
    strcpy(statusbuku[0], "Tersedia");

    strcpy(judulbuku[1], "Bumi");
    strcpy(penulisbuku[1], "Tere Liye");
    strcpy(statusbuku[1], "Tersedia");

    strcpy(judulbuku[2], "Dilan 1990");
    strcpy(penulisbuku[2], "Pidi Baiq");
    strcpy(statusbuku[2], "Tersedia");

    strcpy(judulbuku[3], "Rumah Untuk Alie");
    strcpy(penulisbuku[3], "Lenn Liu");
    strcpy(statusbuku[3], "Tersedia");

    strcpy(judulbuku[4], "Tentang Kamu");
    strcpy(penulisbuku[4], "Tere Liye");
    strcpy(statusbuku[4], "Tersedia");

    strcpy(judulbuku[5], "seporsi mie ayam");
    strcpy(penulisbuku[5], "Brian Khrisna");
    strcpy(statusbuku[5], "Tersedia");

    strcpy(judulbuku[6], "Tulus Untuk Orang Yang Salah");
    strcpy(penulisbuku[6], "Boy Candra");
    strcpy(statusbuku[6], "Tersedia");

    strcpy(judulbuku[7], "3726 MDPL");
    strcpy(penulisbuku[7], "Nurwina Sari");
    strcpy(statusbuku[7], "Tersedia");
    
    strcpy(judulbuku[8], "Harry Potter");
    strcpy(penulisbuku[8], "J.K Rowling");
    strcpy(statusbuku[8], "Tersedia");

    strcpy(judulbuku[9], "172 Days");
    strcpy(penulisbuku[9], "Nadzira Shafa");
    strcpy(statusbuku[9], "Tersedia");

    strcpy(judulbuku[10], "Cantik Itu Luka");
    strcpy(penulisbuku[10], "Eka Kurniawan");
    strcpy(statusbuku[10], "Tersedia");

    strcpy(judulbuku[11], "Seri Bumi");
    strcpy(penulisbuku[11], "Tere Bumi");
    strcpy(statusbuku[11], "Tersedia");

    strcpy(judulbuku[12], "Ayat-Ayat Cinta");
    strcpy(penulisbuku[12], "Habiburrahman El Shirazy");
    strcpy(statusbuku[12], "Tersedia");

    strcpy(judulbuku[13], "Perahu Kertas");
    strcpy(penulisbuku[13], "Dee Lestari");
    strcpy(statusbuku[13], "Tersedia");

    strcpy(judulbuku[14], "Rindu");
    strcpy(penulisbuku[14], "Tere Liye");
    strcpy(statusbuku[14], "Tersedia");

    strcpy(judulbuku[15], "The Love Hypothesis");
    strcpy(penulisbuku[15], "Ali Hazelwood");
    strcpy(statusbuku[15], "Tersedia");

    jumlahbuku = 15;
}

void tampilkanMenu() {
    printf("\n==========================================\n");
    printf("       APLIKASI PERPUSTAKAAN MINI         \n");
    printf("==========================================\n");
    printf("1. Tambah Data Buku\n");
    printf("2. Tampilkan Data Buku\n");
    printf("3. Ubah Data Buku\n");
    printf("4. Hapus Data Buku\n");
    printf("5. Peminjaman Buku\n");
    printf("6. Pengembalian Buku\n");
    printf("7. Keluar\n");
    printf("==========================================\n");
}

void tambahDataBuku() {
    printf("\n--- TAMBAH DATA BUKU ---\n");
    if (jumlahbuku >= maxBuku) {
        printf("Kapasitas penyimpanan buku sudah penuh!\n");
        return;
    }

    printf("Masukkan Judul Buku  : ");
    fgets(judulbuku[jumlahbuku], panjangTeks, stdin);
    judulbuku[jumlahbuku][strcspn(judulbuku[jumlahbuku], "\n")] = '\0';

    printf("Masukkan Nama Penulis: ");
    fgets(penulisbuku[jumlahbuku], panjangTeks, stdin);
    penulisbuku[jumlahbuku][strcspn(penulisbuku[jumlahbuku], "\n")] = '\0';

    strcpy(statusbuku[jumlahbuku], "Tersedia");
    jumlahbuku++;

    printf("Buku berhasil ditambahkan dengan status 'Tersedia'.\n");
}

void tampilkanDataBuku() {
    printf("\n--- DAFTAR DATA BUKU ---\n");
    if (jumlahbuku == 0) {
        printf("Belum ada data buku di perpustakaan.\n");
        return;
    }

    printf("%-4s | %-28s | %-20s | %-10s\n", "No", "Judul Buku", "Penulis", "Status");
    printf("-----------------------------------------------------------------------\n");
    for (int i = 0; i < jumlahbuku; i++) {
        printf("%-4d | %-28s | %-20s | %-10s\n",
               i + 1, judulbuku[i], penulisbuku[i], statusbuku[i]);
    }
}

void ubahDataBuku() {
    printf("\n--- UBAH DATA BUKU ---\n");
    if (jumlahbuku == 0) {
        printf("Belum ada data buku untuk diubah.\n");
        return;
    }

    tampilkanDataBuku();
    int nomor;
    printf("\nMasukkan nomor buku yang ingin diubah: ");
    if (scanf("%d", &nomor) != 1) {
        bersihkanBuffer();
        printf("Input tidak valid! Kembali ke menu utama.\n");
        return;
    }
    bersihkanBuffer();

    if (nomor < 1 || nomor > jumlahbuku) {
        printf("Buku tidak ditemukan! Kembali ke menu utama.\n");
        return;
    }

    int index = nomor - 1;
    char judulBaru[panjangTeks], penulisBaru[panjangTeks];

    printf("Masukkan Judul Baru (%s): ", judulbuku[index]);
    fgets(judulBaru, panjangTeks, stdin);
    judulBaru[strcspn(judulBaru, "\n")] = '\0';

    printf("Masukkan Penulis Baru (%s): ", penulisbuku[index]);
    fgets(penulisBaru, panjangTeks, stdin);
    penulisBaru[strcspn(penulisBaru, "\n")] = '\0';

    if (strlen(judulBaru) > 0) {
        strcpy(judulbuku[index], judulBaru);
    }
    if (strlen(penulisBaru) > 0) {
        strcpy(penulisbuku[index], penulisBaru);
    }

    printf("Data buku berhasil diperbarui (Status tetap: %s).\n", statusbuku[index]);
}

void hapusDataBuku() {
    printf("\n--- HAPUS DATA BUKU ---\n");
    if (jumlahbuku == 0) {
        printf("Belum ada data buku untuk dihapus.\n");
        return;
    }

    tampilkanDataBuku();
    int nomor;
    printf("\nMasukkan nomor buku yang ingin dihapus: ");
    if (scanf("%d", &nomor) != 1) {
        bersihkanBuffer();
        printf("Input tidak valid! Kembali ke menu utama.\n");
        return;
    }
    bersihkanBuffer();

    if (nomor < 1 || nomor > jumlahbuku) {
        printf("Buku tidak ditemukan! Kembali ke menu utama.\n");
        return;
    }

    int index = nomor - 1;
    if (strcmp(statusbuku[index], "Dipinjam") == 0) {
        printf("PERINGATAN: Buku sedang Dipinjam dan tidak boleh dihapus sebelum dikembalikan!\n");
        return;
    }

    for (int i = index; i < jumlahbuku - 1; i++) {
        strcpy(judulbuku[i], judulbuku[i + 1]);
        strcpy(penulisbuku[i], penulisbuku[i + 1]);
        strcpy(statusbuku[i], statusbuku[i + 1]);
    }
    jumlahbuku--;

    printf("Data buku berhasil dihapus.\n");
}

void pinjamBuku() {
    printf("\n--- PEMINJAMAN BUKU ---\n");
    if (jumlahbuku == 0) {
        printf("Belum ada data buku di perpustakaan.\n");
        return;
    }

    tampilkanDataBuku();
    int nomor;
    printf("\nMasukkan nomor buku yang ingin dipinjam: ");
    if (scanf("%d", &nomor) != 1) {
        bersihkanBuffer();
        printf("Input tidak valid! Kembali ke menu utama.\n");
        return;
    }
    bersihkanBuffer();

    if (nomor < 1 || nomor > jumlahbuku) {
        printf("Buku tidak ditemukan! Kembali ke menu utama.\n");
        return;
    }

    int index = nomor - 1;
    if (strcmp(statusbuku[index], "Dipinjam") == 0) {
        printf("Buku '%s' sedang dipinjam dan tidak dapat dipinjam lagi.\n", judulbuku[index]);
    } else {
        strcpy(statusbuku[index], "Dipinjam");
        printf("Peminjaman berhasil! Status buku '%s' sekarang: Dipinjam.\n", judulbuku[index]);
    }
}

void kembalikanBuku() {
    printf("\n--- PENGEMBALIAN BUKU ---\n");
    if (jumlahbuku == 0) {
        printf("Belum ada data buku di perpustakaan.\n");
        return;
    }

    tampilkanDataBuku();
    int nomor;
    printf("\nMasukkan nomor buku yang ingin dikembalikan: ");
    if (scanf("%d", &nomor) != 1) {
        bersihkanBuffer();
        printf("Input tidak valid! Kembali ke menu utama.\n");
        return;
    }
    bersihkanBuffer();

    if (nomor < 1 || nomor > jumlahbuku) {
        printf("Buku tidak ditemukan! Kembali ke menu utama.\n");
        return;
    }

    int index = nomor - 1;
    if (strcmp(statusbuku[index], "Tersedia") == 0) {
        printf("Buku '%s' berstatus Tersedia (tidak sedang dipinjam).\n", judulbuku[index]);
    } else {
        strcpy(statusbuku[index], "Tersedia");
        printf("Pengembalian berhasil! Status buku '%s' sekarang: Tersedia.\n", judulbuku[index]);
    }
}