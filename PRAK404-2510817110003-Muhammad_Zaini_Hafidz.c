#include <stdio.h>
int main(){
    int pilihan;
    float a, b, hasil;
    while (1){
        printf("\nPilih program\n");
        printf("1. Penjumlahan\n");
        printf("2. Pengurangan\n");
        printf("3. Perkalian\n");
        printf("4. Pembagian\n");
        printf("5. Exit\n");
        printf("Masukkan Pilihan : ");
        scanf("%d", &pilihan);
        if(pilihan == 5){
            printf("Terimakasih, telah menggunakan kalkulator MUHAMMAD ZAINI HAFIDZ");
            break;
        }
        if(pilihan <1 || pilihan > 5){
            printf("Input anda salah, silahkan coba lagi\n");
            continue;
        }
        printf("Masukkan nilai pertama : ");
        scanf("%f", &a);
        printf("Masukkan nilai kedua : ");
        scanf("%f", &b);
        switch(pilihan){
            case 1:
            hasil = a + b;
            printf("Hasil Penjumlahan antara %.2f dengan %.2f adalah %.2f\n", a, b, hasil);
            break;
            case 2:
            hasil = a - b;
            printf("Hasil Pengurangan antara %.2f dengan %.2f adalah %.2f\n", a, b, hasil);
            break;
            case 3:
            hasil = a * b;
            printf("Hasil Perkalian antara %.2f dengan %.2f adalah %.2f\n", a, b, hasil);
            break;
            case 4:
            if (b == 0){
                printf("Pembagian dengan nol tidak diperbolehkan\n");
            } else{
                hasil = a / b;
                printf("Hasil Pembagian antara %.2f dengan %.2f adalah %.2f\n", a, b, hasil);
            }
            break;
        }
    }
    return 0;
}