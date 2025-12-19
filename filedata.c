#include "filedata.h"
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

// --- IMPLEMENTASI FUNGSI UMUM ---

void bersihkanBufferInput() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

// --- IMPLEMENTASI FUNGSI MAHASISWA ---

Mahasiswa* inputDataMahasiswa(int *jumlah) {
    printf("Masukkan jumlah mahasiswa: ");
    if (scanf("%d", jumlah) != 1) {
        *jumlah = 0;
        printf("Input tidak valid!\n");
        bersihkanBufferInput();
        return NULL;
    }
    bersihkanBufferInput();

    Mahasiswa *data = (Mahasiswa*) malloc((*jumlah) * sizeof(Mahasiswa));
    if (!data) {
        printf("Alokasi memori gagal!\n");
        exit(EXIT_FAILURE);
    }

    for (int i = 0; i < *jumlah; i++) {
        printf("\n--- Mahasiswa #%d ---\n", i + 1);

        printf("NIM          : ");
        fgets(data[i].nim, MAX_NIM_LEN, stdin);
        data[i].nim[strcspn(data[i].nim, "\n")] = '\0';

        printf("Nama         : ");
        fgets(data[i].nama, MAX_NAME_LEN, stdin);
        data[i].nama[strcspn(data[i].nama, "\n")] = '\0';

        printf("Fakultas     : ");
        fgets(data[i].fakultas, MAX_FAKULTAS_LEN, stdin);
        data[i].fakultas[strcspn(data[i].fakultas, "\n")] = '\0';

        printf("Prodi        : ");
        fgets(data[i].prodi, MAX_PRODI_LEN, stdin);
        data[i].prodi[strcspn(data[i].prodi, "\n")] = '\0';
        
        printf("Tahun Masuk  : ");
        scanf("%d", &data[i].tahun_masuk);

        printf("IPK          : ");
        scanf("%f", &data[i].ipk);
        bersihkanBufferInput();
    }

    return data;
}

void simpanMahasiswa(Mahasiswa *mhs, int jumlah) {
    FILE *fp = fopen(MHS_FILE_NAME, "w"); 
    if (!fp) {
        printf("Gagal membuka file '%s' untuk menulis!\n", MHS_FILE_NAME);
        return;
    }

    // Header
    fprintf(fp, "NIM,Nama,Fakultas,Prodi,TahunMasuk,IPK\n");

    for (int i = 0; i < jumlah; i++) {
        fprintf(fp, "%s,%s,%s,%s,%d,%.2f\n",
                mhs[i].nim, mhs[i].nama, mhs[i].fakultas, mhs[i].prodi, mhs[i].tahun_masuk, mhs[i].ipk);
    }

    fclose(fp);
    printf("\nData Mahasiswa berhasil disimpan ke file '%s'\n", MHS_FILE_NAME);
}

void bacaMahasiswa() {
    FILE *fp = fopen(MHS_FILE_NAME, "r");
    if (!fp) {
        printf("File '%s' tidak ditemukan atau gagal dibuka!\n", MHS_FILE_NAME);
        return;
    }

    char baris[512];
    printf("\n=== DATA MAHASISWA DARI FILE ===\n");

    while (fgets(baris, sizeof(baris), fp)) {
        printf("%s", baris);
    }

    fclose(fp);
}

// --- IMPLEMENTASI FUNGSI MATAKULIAH ---

Matakuliah* inputDataMatakuliah(int *jumlah) {
    printf("Masukkan jumlah matakuliah: ");
    if (scanf("%d", jumlah) != 1) {
        *jumlah = 0;
        printf("Input tidak valid!\n");
        bersihkanBufferInput();
        return NULL;
    }
    bersihkanBufferInput();

    Matakuliah *data = (Matakuliah*) malloc((*jumlah) * sizeof(Matakuliah));
    if (!data) {
        printf("Alokasi memori gagal!\n");
        exit(EXIT_FAILURE);
    }

    for (int i = 0; i < *jumlah; i++) {
        printf("\n--- Matakuliah #%d ---\n", i + 1);

        printf("Kode Matkul  : ");
        fgets(data[i].kode, MAX_MATKUL_CODE_LEN, stdin);
        data[i].kode[strcspn(data[i].kode, "\n")] = '\0';

        printf("Nama Matkul  : ");
        fgets(data[i].nama, MAX_NAME_LEN, stdin);
        data[i].nama[strcspn(data[i].nama, "\n")] = '\0';

        printf("SKS          : ");
        scanf("%d", &data[i].sks);
        bersihkanBufferInput();
    }

    return data;
}

void simpanMatakuliah(Matakuliah *mk, int jumlah) {
    FILE *fp = fopen(MATKUL_FILE_NAME, "w");
    if (!fp) {
        printf("Gagal membuka file '%s' untuk menulis!\n", MATKUL_FILE_NAME);
        return;
    }

    // Header
    fprintf(fp, "Kode,Nama,SKS\n");

    for (int i = 0; i < jumlah; i++) {
        fprintf(fp, "%s,%s,%d\n",
                mk[i].kode, mk[i].nama, mk[i].sks);
    }

    fclose(fp);
    printf("\nData Matakuliah berhasil disimpan ke file '%s'\n", MATKUL_FILE_NAME);
}

void bacaMatakuliah() {
    FILE *fp = fopen(MATKUL_FILE_NAME, "r");
    if (!fp) {
        printf("File '%s' tidak ditemukan atau gagal dibuka!\n", MATKUL_FILE_NAME);
        return;
    }

    char baris[256];
    printf("\n=== DATA MATAKULIAH DARI FILE ===\n");

    while (fgets(baris, sizeof(baris), fp)) {
        printf("%s", baris);
    }

    fclose(fp);
}

// --- IMPLEMENTASI FUNGSI KRS ---

KRS* inputDataKRS(int *jumlah) {
    printf("Masukkan jumlah entri KRS: ");
    if (scanf("%d", jumlah) != 1) {
        *jumlah = 0;
        printf("Input tidak valid!\n");
        bersihkanBufferInput();
        return NULL;
    }
    bersihkanBufferInput();

    KRS *data = (KRS*) malloc((*jumlah) * sizeof(KRS));
    if (!data) {
        printf("Alokasi memori gagal!\n");
        exit(EXIT_FAILURE);
    }

    for (int i = 0; i < *jumlah; i++) {
        printf("\n--- Entri KRS #%d ---\n", i + 1);

        printf("NIM Mahasiswa: ");
        fgets(data[i].nim, MAX_NIM_LEN, stdin);
        data[i].nim[strcspn(data[i].nim, "\n")] = '\0';

        printf("Kode Matkul  : ");
        fgets(data[i].kode_matkul, MAX_MATKUL_CODE_LEN, stdin);
        data[i].kode_matkul[strcspn(data[i].kode_matkul, "\n")] = '\0';

        printf("Semester     : ");
        fgets(data[i].semester, 20, stdin);
        data[i].semester[strcspn(data[i].semester, "\n")] = '\0';

        printf("Nilai (A-E)  : ");
        scanf("%c", &data[i].nilai);
        data[i].nilai = toupper(data[i].nilai); // Mengubah ke huruf kapital
        bersihkanBufferInput();
    }

    return data;
}

void simpanKRS(KRS *krs, int jumlah) {
    FILE *fp = fopen(KRS_FILE_NAME, "w");
    if (!fp) {
        printf("Gagal membuka file '%s' untuk menulis!\n", KRS_FILE_NAME);
        return;
    }

    // Header
    fprintf(fp, "NIM,KodeMatkul,Semester,Nilai\n");

    for (int i = 0; i < jumlah; i++) {
        fprintf(fp, "%s,%s,%s,%c\n",
                krs[i].nim, krs[i].kode_matkul, krs[i].semester, krs[i].nilai);
    }

    fclose(fp);
    printf("\nData KRS berhasil disimpan ke file '%s'\n", KRS_FILE_NAME);
}

void bacaKRS() {
    FILE *fp = fopen(KRS_FILE_NAME, "r");
    if (!fp) {
        printf("File '%s' tidak ditemukan atau gagal dibuka!\n", KRS_FILE_NAME);
        return;
    }

    char baris[256];
    printf("\n=== DATA KRS DARI FILE ===\n");

    while (fgets(baris, sizeof(baris), fp)) {
        printf("%s", baris);
    }

    fclose(fp);
}