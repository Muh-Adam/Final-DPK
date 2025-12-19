#include "filedata.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int argc, char *argv[]) {
    // Memeriksa argumen baris perintah
    if (argc != 2) {
        printf("Penggunaan: ./main.exe [pilihan]\n");
        printf("  1: Modul Mahasiswa\n");
        printf("  2: Modul Matakuliah\n");
        printf("  3: Modul KRS\n");
        return EXIT_FAILURE;
    }

    int pilihan = atoi(argv[1]);
    int jumlah = 0;

    switch (pilihan) {
        case 1: {
            // --- MODUL MAHASISWA ---
            printf("--- MODUL: MAHASISWA ---\n");
            Mahasiswa *daftar = inputDataMahasiswa(&jumlah);
            if (daftar && jumlah > 0) {
                simpanMahasiswa(daftar, jumlah);
                free(daftar);
            }
            bacaMahasiswa();
            break;
        }
        case 2: {
            // --- MODUL MATAKULIAH ---
            printf("--- MODUL: MATAKULIAH ---\n");
            Matakuliah *daftar = inputDataMatakuliah(&jumlah);
            if (daftar && jumlah > 0) {
                simpanMatakuliah(daftar, jumlah);
                free(daftar);
            }
            bacaMatakuliah();
            break;
        }
        case 3: {
            // --- MODUL KRS ---
            printf("--- MODUL: KRS ---\n");
            KRS *daftar = inputDataKRS(&jumlah);
            if (daftar && jumlah > 0) {
                simpanKRS(daftar, jumlah);
                free(daftar);
            }
            bacaKRS();
            break;
        }
        default:
            printf("Pilihan tidak valid. Gunakan 1, 2, atau 3.\n");
            return EXIT_FAILURE;
    }

    return 0;
}