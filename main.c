#include <stdio.h>
#include <stdlib.h>
struct urun {
    char urunIsim[30];
    float fiyat;
    int urunNo;
};
struct urun p;
struct urun *ptr=&p;
void urun_bilgileri(int n) {
    for (int i=0;i<n;i++) {
        printf("%d. urun\n",i+1);
        printf("Urun Ismi: ");
        scanf("%s",(ptr+i)->urunIsim);
        printf("Urun Fiyatlari: ");
        scanf("%f",&(ptr+i)->fiyat);
        printf("Urun Numarasi: ");
        scanf("%d",&(ptr+i)->urunNo);
    }
}
void listele(int n) {
    for (int i=0;i<n;i++) {
        printf("%s %.2f %d\n",(ptr+i)->urunIsim,(ptr+i)->fiyat,(ptr+i)->urunNo);
    }
}
void ara(int n) {
    int arananUrunNo;
    int bulundu=0;
    printf("Aranan mevcut urun numarasini giriniz: ");
    scanf("%d",&arananUrunNo);
    for (int i=0;i<n;i++) {
        if (arananUrunNo==(ptr+i)->urunNo) {
            bulundu=1;
            printf("%s %d\n",(ptr+i)->urunIsim,(ptr+i)->urunNo);
            break;
        }
        }
    if (bulundu==0) {
        printf("Aranan mevcut numara bulunamadi\n");
    }
}
void toplam_fiyat_hesaplama(int n) {
    float toplam_fiyat_hesaplama=0;
    for (int i=0;i<n;i++) {
        toplam_fiyat_hesaplama+=(ptr+i)->fiyat;
    }
    printf("Toplam urun fiyatlari %.2f'dir\n",toplam_fiyat_hesaplama);
}
void en_pahali_urun_bulma(int n) {
    float en_pahali_urun_bulma;
    en_pahali_urun_bulma=ptr->fiyat;
    for (int i=1;i<n;i++) {
        if (en_pahali_urun_bulma<(ptr+i)->fiyat) {
            en_pahali_urun_bulma=(ptr+i)->fiyat;
        }
        printf("En_pahali urun %.2f'dir\n",en_pahali_urun_bulma);
    }
}
void cikis() {
    printf("Cikis yapilmistir\n");
}
int main() {
    int n;
    int sec;
    printf("Kac urun gireceksiniz: ");
    scanf("%d",&n);
    ptr=malloc(n*sizeof(*ptr));
    if (ptr==NULL) {
        printf("Bellek ayrilamadi\n");
        return 1;
    }
    do {
        printf("\n----------------------------------------------\n");
        printf("--------- Dinamik Urun Fiyat Sistemi------------\n");
        printf("------------------------------------------------\n");
        printf("1-Urun bilgileri aliniz\n");
        printf("2-Listele\n");
        printf("3-Ara\n");
        printf("4-Toplam urun fiyatlarini hesaplama\n");
        printf("5-En pahali urunu bulma\n");
        printf("6-Cikis\n");
        printf("1-6 arasinda bir secim yapiniz: ");
        scanf("%d",&sec);
        switch (sec) {
            case 1:urun_bilgileri(n);
                break;
            case 2:listele(n);
                break;
            case 3:ara(n);
                break;
            case 4:toplam_fiyat_hesaplama(n);
                break;
            case 5:en_pahali_urun_bulma(n);
                break;
            case 6:cikis();
                break;
        }
    }while (sec!=6);
    free(ptr);
    return 0;
}

