#include <stdio.h>
int keluar = 0 ;
int main () {
    while (!keluar){
        printf("Pilihan Program\n");
        printf("1. Penjumalahan\n");
        printf("2. Pengurangan\n");
        printf("3. Perkalian\n");
        printf("4. Pembagian\n");
        printf("5. Exit\n");
        printf("Masukan Pilihan:");
        int pilihan ;scanf("%d", &pilihan);
    
        float nilai_pertama, nilai_kedua ;
        switch (pilihan){
            case 1:
                printf("Masukan nilai pertama:");
                scanf("%f", &nilai_pertama);
                printf("Masukan nilai kedua:");
                scanf("%f", &nilai_kedua);
                printf("Hasil penjumlahan antara %.2f dengan %.2f adalah %.2f", nilai_pertama, nilai_kedua, (nilai_pertama + nilai_kedua));
                break;
            case 2:
                printf("Masukan nilai pertama:");
                scanf("%f", &nilai_pertama);
                printf("Masukan nilai kedua:");
                scanf("%f", &nilai_kedua);
                printf("Hasil pengurangan antara %.2f dengan %.2f adalah %.2f", nilai_pertama, nilai_kedua, (nilai_pertama - nilai_kedua));
                break;
            case 3:
                printf("Masukan nilai pertama:");
                scanf("%f", &nilai_pertama);
                printf("Masukan nilai kedua:");
                scanf("%f", &nilai_kedua);
                printf("Hasil perkalian antara %.2f dengan %.2f adalah %.2f", nilai_pertama, nilai_kedua, (nilai_pertama * nilai_kedua));
                break;
            case 4:
                printf("Masukan nilai pertama:");
                scanf("%f", &nilai_pertama);
                printf("Masukan nilai kedua:");
                scanf("%f", &nilai_kedua);
                printf("Hasil pembagian antara %.2f dengan %.2f adalah %.2f", nilai_pertama, nilai_kedua, (nilai_pertama / nilai_kedua));
                break;
            case 5:
                printf("Terimakasih, telah menggunakan kalkulator DENNYSIGMANONCHALANT");
                keluar = 1;
                break;
            
                
            default:
                printf("Input anda salah, silahkan coba lagi\n");
        }
        printf("\n");
    }
}
