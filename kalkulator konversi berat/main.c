#include <stdio.h>

int main() {

    int userChoice = 0;
    float kilogram = 0.0;
    float pounds = 0.0;
    
    printf("-----------------------------------\n");
    printf("---- KALKULATOR KONVERSI BEBAN ----\n");
    printf("-----------------------------------\n");
    printf("1.Kilogram to Pounds\n");
    printf("2.Pounds to Kilogram\n");
    printf("--------------------------------------------");
    printf("\nPilih beban yang ingin dikonversikan (1/2): ");
    scanf("\n%d", &userChoice);

    if (userChoice == 1) {
        // Kilogram convert to Pounds
        printf("Masukkan Berat Kilogram: ");
        scanf("%f", &kilogram);
        pounds = kilogram * 2.20462;
        printf("Hasil Konversi %.2f Kg ke Pounds adalah %.2f lbs", kilogram, pounds);

    }
    else if (userChoice == 2) {
        // Pounds to kilogram
        printf("Masukkan Berat Pounds: ");
        scanf("%f", &pounds);
        kilogram = pounds / 2.20462;
        printf("Hasil Konversi %.2f lbs ke Kilogram adalah %.2f Kg", pounds, kilogram);
    }
    else {
        printf("Pilihan tidak ada! silahkan pilih (1/2)");
    }

    return 0;
}