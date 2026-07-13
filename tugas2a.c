#include <stdio.h>
#include <string.h>
#include <stdlib.h>

struct DataPegawai {
    char nip[5];
    char nama[20];
    char alamat[100];
    char nomorHP[20];
    char jabatan[100];
    char gol[2];
};

void inputData(struct DataPegawai *pegawai) {
    printf("Masukkan NIP: ");
    scanf("%s", pegawai->nip);
    printf("Masukkan Nama: ");
    scanf(" %[^\n]", pegawai->nama);
    printf("Masukkan Alamat: ");
    scanf(" %[^\n]", pegawai->alamat);
    printf("Masukkan Nomor HP: ");
    scanf("%s", pegawai->nomorHP);
    printf("Masukkan Jabatan: ");
    scanf(" %[^\n]", pegawai->jabatan);
    printf("Masukkan Golongan: ");
    scanf("%s", pegawai->gol);

    printf("\n");

    if(strcmp(pegawai->gol, "D1") == 0) {
        printf("Gaji Pokok Anda: Rp3.000.000 \n");
    } else if(strcmp(pegawai->gol, "D2") == 0) {
        printf("Gaji Pokok Anda: Rp2.500.000 \n");
    } else if(strcmp(pegawai->gol, "D3") == 0) {
        printf("Gaji Pokok Anda: Rp2.000.000 \n");
    } else {
        printf("Golongan tidak valid\n");
    }
}

int main(){
    struct DataPegawai pegawai;
    inputData(&pegawai);
    return 0;
}