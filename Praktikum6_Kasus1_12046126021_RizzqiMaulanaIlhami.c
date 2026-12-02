/*
 * Program  : Praktikum 6 - Kasus 1 (Statistik Nilai Mahasiswa)
 * Nama     : Rizzqi Maulana Ilhami
 * NIM      : 12046126021
 * Kelas    : SI-A
 * Tanggal  : 2 Desember 2026
 * Deskripsi: Hitung total, rata-rata, max, min dari 10 nilai mahasiswa.
 */

#include <stdio.h>

int main () {
    int nilai[10];
    int total = 0, max, min;
    float rata;
    int i;

    printf("=== STATISTIK NILAI 10 MAHASISWA ===\n");
    for (i = 0; i < 10; i++) {
        printf("Nilai mahasiswa ke-%d: ", i + 1);
        scanf("%d", &nilai[i]);
        total += nilai[i];
    }

    // Cari max dan min
    max = nilai[0];
    min = nilai[0];
    for (i = 1; i < 10; i++) {
        if (nilai[i] > max) max = nilai[i];
        if (nilai[i] < max) min = nilai[i];
    }

    rata = (float)total / 10.0; // casting ke float

    // Tampilkan hasil
    printf("\n=== DAFTAR NILAI ===\n");
    for (i = 0; i < 10; i++) {
        printf("Mahasiswa ke-%2d: %d\n", i + 1, nilai[i]);
    }
    printf("\n=== STATISTIK ===\n");
    printf("Total       : %d\n", total);
    printf("Rata-rata   : %.2f\n", rata);
    printf("Tertinggi   : %d\n", max);
    printf("Terendah    : %d\n", min);
    return 0;
}
