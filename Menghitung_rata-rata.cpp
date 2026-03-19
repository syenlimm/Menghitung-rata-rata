#include <stdio.h>

#define MAKS 100

int main()
{
    int n, i;
    float nilai[MAKS];
    float total = 0, tertinggi = -1, terendah = 101;
    int lulus = 0;

    printf("Masukkan jumlah mahasiswa: ");
    scanf("%d", &n);

    if (n > MAKS || n <= 0) {
        printf("Jumlah tidak valid (maksimal %d)\n", MAKS);
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("Nilai mahasiswa ke-%d: ", i+1);
        scanf("%f", &nilai[i]);

        total += nilai[i];

        if (nilai[i] > tertinggi) tertinggi = nilai[i];
        if (nilai[i] < terendah)  terendah  = nilai[i];

        if (nilai[i] >= 60) lulus++;
    }

    printf("\nHasil:\n");
    printf("Rata-rata          : %.2f\n", total / n);
    printf("Nilai tertinggi    : %.2f\n", tertinggi);
    printf("Nilai terendah     : %.2f\n", terendah);
    printf("Jumlah lulus       : %d orang (%.1f%%)\n", lulus, (float)lulus/n * 100);

    return 0;
}