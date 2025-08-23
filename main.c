#include <stdio.h>
#include <math.h>

int main () {

    // Header Program
    int jmlUang = 0;
    int userChoice = 0;
    float convertedCurrency = 0.0;

    printf("--------------------------------------\n");
    printf("--- Program Konversi Mata Uang IDR --- \n");
    printf("--------------------------------------\n");


    printf("Pilih Jumlah uang yang ingin di konversikan: ");
    scanf("%d", &jmlUang);
    printf("Jumlah Uang yang dimasukkan --> Rp.%d\n\n", jmlUang);

    getchar();
    printf("1.United State Dollar (USD)\n");
    printf("2.Great British Pound (GBP)\n");
    printf("3.Singapore Dollar (SGD)\n");
    printf("4.Euro (EUR)\n");
    printf("5.Japanese Yen (JPY)\n");


    printf("\nMasukkan pilihan konversi mata uang: ");
    scanf("%d", &userChoice);

    if(userChoice == 1) {
        float idrPerUsd = 16000;
        convertedCurrency = jmlUang / idrPerUsd;
        printf("Hasil Konversi Rp%d ke USD adalah -> $%.2f USD", jmlUang, convertedCurrency);
    }
    else if(userChoice == 2 ) {
        float idrPerGbp = 22000;
        convertedCurrency = jmlUang / idrPerGbp;
        printf("Hasil Konversi Rp.%d ke GBP adalah -> %.2f GBP",jmlUang, convertedCurrency);
    }
    else if(userChoice == 3) {

        float idrPerSgd = 12688;
        convertedCurrency = jmlUang / idrPerSgd;
        printf("Hasil Konversi Rp.%d ke SGD adalah -> s$%.2f SGD", jmlUang, convertedCurrency);

    }
    else if (userChoice == 4) {

        float idrPerEur = 18700;
        convertedCurrency = jmlUang / idrPerEur;
        printf("Hasil Konversi Rp.%d ke Euro adalah -> %.2f Euro", jmlUang, convertedCurrency);

    }
    else if (userChoice == 5) {

        float idrPerJpy = 110;
        convertedCurrency = jmlUang / idrPerJpy;
        printf("Hasil Konversi Rp.%d ke JPY adalah -> %.3f JPY", jmlUang, convertedCurrency);

    }
    else {
        printf("Pilihan Gak ada silahkan ulang kembali");
    }
    printf("\n");
    // fgets(konversiUang, sizeof(konversiUang), stdin);

    return 0;
}