#include <stdio.h>
#include <string.h>
#include <stdlib.h>

struct DataPegawai {
    char nip[5];
    char golongan[2];
    int lembur;
};

void inputData(struct DataPegawai *pegawai) {
    printf("Masukkan NIP: ");
    scanf("%s", pegawai->nip);
    printf("Masukkan Golongan: ");
    scanf("%s", pegawai->golongan);
    printf("Masukkan Jumlah Lembur (jam): ");
    scanf("%d", &pegawai->lembur);

    printf("\n");

    if(strcmp(pegawai->golongan, "D1") == 0) {
        if(pegawai->lembur > 0) {
            printf("Total Gaji Anda: Rp%d \n", 3000000 + (pegawai->lembur * 15000));
        } else {
            printf("Total Gaji Anda: Rp3.000.000 \n");
        }
    } else if(strcmp(pegawai->golongan, "D2") == 0) {
         if(pegawai->lembur > 0) {
            printf("Total Gaji Anda: Rp%d \n", 2500000 + (pegawai->lembur * 10000));
        } else {
            printf("Total Gaji Anda: Rp2.500.000 \n");
        }
    } else if(strcmp(pegawai->golongan, "D3") == 0) {
        if(pegawai->lembur > 0) {
            printf("Total Gaji Anda: Rp%d \n", 2000000 + (pegawai->lembur * 5000));
        } else {
            printf("Total Gaji Anda: Rp2.000.000 \n");
        }
    } else {
        printf("Golongan tidak valid\n");
    }
}

int main(){
    struct DataPegawai pegawai;
    inputData(&pegawai);
    return 0;
}