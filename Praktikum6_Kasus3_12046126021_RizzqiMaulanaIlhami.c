/*
 * Program  : Praktikum 6 - Kasus 3 (Pengurutan Nilai)
 * Nama     : Rizzqi Maulana Ilhami
 * NIM      : 12046126021
 * Kelas    : SI-A
 * Tanggal  : 2 Desember 2026
 * Deskripsi: Mengurutkan nilai mahasiswa menggunakan bubble sort
 */

#include <stdio.h>

int main() {
    int nilai[8];
    int i, j, temp;

    printf("=== PENGURUTAN NILAI MAHASISWA (DESCENDING) ===\n");
    printf("Masukkan 8 nilai mahasiswa:\n");
    for ( i = 0; i < 8; i++) {
        printf("Nilai ke-%d: ", i + 1);
        scanf("%d", &nilai[i]);
    }

    // Tampilkan array sebelum diurutkan
    printf("\nSebelum diurutkan: ");
    for (i = 0; i < 8; i++) {
        printf("%d ", nilai[i]);
    }

    // Bubble sort DESCENDING (dari besar ke kecil)
    for (i = 0; i < 8 - 1; i++) {
        for (j = 0; j < 8 - 1 - i; j++) {
            if (nilai[j] < nilai[j + 1]) { // tukar jika kiri < kanan
                temp = nilai[j];
                nilai[j] = nilai[j + 1];
                nilai[j + 1] = temp;
            }
        }
    }

    // Tampilkan array setelah diurutkan
    printf("\nSesudah diurutkan: ");
    for (i = 0; i < 8; i++) {
        printf("%d ", nilai[i]);
    }
    printf("\n");
    return 0;
}
