#ifndef FILEDATA_H
#define FILEDATA_H

#include <stdio.h> 

// --- KONSTANTA UKURAN BUFFER ---
#define MAX_NAME_LEN 100
#define MAX_PRODI_LEN 50
#define MAX_MATKUL_CODE_LEN 20
#define MAX_FAKULTAS_LEN 50
#define MAX_NIM_LEN 20

// --- NAMA FILE CSV ---
#define MHS_FILE_NAME "mahasiswa.csv"
#define MATKUL_FILE_NAME "matakuliah.csv"
#define KRS_FILE_NAME "krs.csv"

// --- STRUKTUR DATA ---

// Struktur Mahasiswa 
typedef struct {
    char nim[MAX_NIM_LEN];
    char nama[MAX_NAME_LEN];
    char prodi[MAX_PRODI_LEN];
    char fakultas[MAX_FAKULTAS_LEN];
    int tahun_masuk;
    float ipk;
} Mahasiswa;

// Struktur Matakuliah
typedef struct {
    char kode[MAX_MATKUL_CODE_LEN];
    char nama[MAX_NAME_LEN];
    int sks;
} Matakuliah;

// Struktur KRS
typedef struct {
    char nim[MAX_NIM_LEN];
    char kode_matkul[MAX_MATKUL_CODE_LEN]; 
    char semester[20];
    char nilai; 
} KRS;

// --- DEKLARASI FUNGSI UMUM ---
void bersihkanBufferInput();

// --- DEKLARASI FUNGSI INPUT/OUTPUT (TIGA VERSI) ---

// Mahasiswa
Mahasiswa* inputDataMahasiswa(int *jumlah);
void simpanMahasiswa(Mahasiswa *mhs, int jumlah);
void bacaMahasiswa();

// Matakuliah
Matakuliah* inputDataMatakuliah(int *jumlah);
void simpanMatakuliah(Matakuliah *mk, int jumlah);
void bacaMatakuliah();

// KRS
KRS* inputDataKRS(int *jumlah);
void simpanKRS(KRS *krs, int jumlah);
void bacaKRS();

#endif