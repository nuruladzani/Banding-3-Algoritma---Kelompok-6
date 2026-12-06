#include <stdio.h>
#include <time.h>

int main() {
    int angka[10] = {65, 79, 90, 75, 98, 70, 40, 100, 80, 95};
    int i, j, sementara;
    clock_t waktuMulai, waktuSelesai;
    double waktuEksekusi;
    unsigned memori;

    printf("Sebelum diurutkan: ");
    for (i = 0; i < 10; i++) {
        printf("%d ", angka[i]);
        
    }

    waktuMulai = clock();

    // Proses Bubble Sort
    for (i = 0; i < 10 - 1; i++) {
        for (j = 0; j < 10 - i - 1; j++) {
            if (angka[j] > angka[j + 1]) {
                sementara = angka[j];
                angka[j] = angka[j + 1];
                angka[j + 1] = sementara;
            }
        }
    }

    waktuSelesai = clock();
    waktuEksekusi = (double)(waktuSelesai - waktuMulai) / CLOCKS_PER_SEC;

    printf("\nSetelah diurutkan: ");
    for (i = 0; i < 10; i++) {
        printf("%d ", angka[i]);
    }

    memori = sizeof(angka) + sizeof(i) + sizeof(j) + sizeof(sementara)
           + sizeof(waktuMulai) + sizeof(waktuSelesai)
           + sizeof(waktuEksekusi) + sizeof(memori);

    printf("\nWaktu eksekusi: %.8f detik", waktuEksekusi);
    printf("\nPenggunaan memori: %lu byte\n", memori);

    return 0;
}
