#include<stdio.h>
#include<string.h>

#define MAX_STR 20 

typedef struct{
    char tip;
    union
    {
        int i_deger;
        float f_deger;
        char s_deger[MAX_STR];
    }veri;
    
}VeriPaketi;

void veriYazdir(VeriPaketi *paket){
    switch(paket->tip){
        case 'i':
        printf("Integer değer:%d\n",paket->veri.i_deger);
        break;
        case 'f':
        printf("Float değer: %.2f\n",paket->veri.f_deger);
        break;
        case 's':
        printf("String değer:%s\n",paket->veri.s_deger);
        break;
        default:
        printf("geçersiz veri tipi!\n");
    }
}

int main(){
    VeriPaketi paket;

    paket.tip='i';
    paket.veri.i_deger=42;
    veriYazdir(&paket);

    paket.tip='f';
    paket.veri.f_deger=3.14;
    veriYazdir(&paket);

    paket.tip='s';
    strcpy(paket.veri.s_deger,"Merhaba");
    veriYazdir(&paket);

    return 0;
}