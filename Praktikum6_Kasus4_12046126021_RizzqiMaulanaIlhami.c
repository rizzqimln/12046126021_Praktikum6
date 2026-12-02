/*
 * Program  : Praktikum 6 - Kasus 4 (Penilaian Kelas dengan Matriks)
 * Nama     : Rizzqi Maulana Ilhami
 * NIM      : 12046126021
 * Kelas    : SI-A
 * Tanggal  : 2 Desember 2026
 * Deskripsi: Penilaian kelas dengan menggunakan Matriks
 */

#include <stdio.h>

int main() {
    int nilai[3][4];  // 3 mahasiswa x 4 mata kuliah
    int i, j;
    float total, rata;

    printf("=== SISTEM PENILAIAN KELAS (3 MHS x 4 MK) ===\n");
    for (i = 0; i < 3; i++) {
        printf("\nInput nilai mahasiswa ke-%d:\n", i + 1);
        for (j = 0; j < 4; j++) {
            printf("    Mata kuliah %d: ", j + 1);
            scanf("%d", &nilai[i][j]);
        }
    }

    // Tampilkan tabel + hitung rata-rata per mahasiswa
    printf("\n=== TABEL NILAI DAN RATA-RATA ===\n");
    printf("%-12s %8s %8s %8s %8s %10s\n",
        "Mahasiswa", "MK1", "MK2", "MK3", "MK4", "Rata-rata");
    printf("------------------------------------------------------\n");
    for (i = 0; i < 3; i++) {
        total = 0;
        printf("MHS-%d\t", i + 1);
        for (j = 0; j < 4; j++) {
            printf("%8d ", nilai[i][j]);
            total += nilai[i][j];
        }
        rata = total / 4.0;
        printf("%10.2f\n", rata);
    }
    return 0;
}
