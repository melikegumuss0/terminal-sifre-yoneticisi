#include <stdio.h>
#include <stdlib.h>


void sifreEkle();
void sifreListele();

void sifreEkle(){
    FILE* file;
    char site[50];
    char kullanici_adi[50];
    char sifre[50];

    file= fopen("sifreler.txt", "a");

    if(file==NULL){
        printf("Dosya acilamadi\n");
        return;
    }

    printf("site adi: ");
    scanf("%s", site);

    printf("kullanici adi: ");
    scanf("%s", kullanici_adi);

    printf("sifre: ");
    scanf("%s", sifre);

    fprintf(file, "%s %s %s\n", site, kullanici_adi, sifre);
    fclose(file);
    printf("Sifreniz basariyla kaydedildi!\n\n");
}


void sifreListele(){
    FILE* file;
    char site[50];
    char kullanici_adi[50];
    char sifre[50];
    file = fopen("sifreler.txt", "r");

    if(file==NULL){
        printf("Kayit bulunamadi\n\n");
        return;
    }

    printf("\n\n Kayitli Sifreler:\n");

    while(fscanf (file, "%s %s %s", site, kullanici_adi, sifre)!= EOF){
        printf("Site= %s - Kullanici adi= %s - Sifre= %s\n", site, kullanici_adi, sifre);
    }
    fclose(file);
    printf("\n");
}



int main(){
    int islem;
    while(1){
        printf(" \nSIFRE YONETICISI \n");
        printf("1. sifre ekle\n");
        printf("2. sifreleri listele\n");
        printf("3. cikis\n");
        printf("secim: ");
        scanf("%d", &islem);

        if(islem==1){
            sifreEkle();
        }
        else if(islem==2){
            sifreListele();
        }
        else if(islem==3){
            printf("cikis yapiliyor...\n");
            break;
        }
        else {
            printf("Gecersiz secim yaptiniz\n\n\n");
        }
    }
    return 0;    
}









