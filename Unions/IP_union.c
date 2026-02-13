#include<stdio.h>

union IPAdresi{
    unsigned int tam_adres;
    struct{
        unsigned char octet1;
        unsigned char octet2;
        unsigned char octet3;
        unsigned char octet4;

    }oktetler;
};

int main(){
    union IPAdresi ip;

    ip.tam_adres=0xC0A80102;

    printf("IP adresi (HEX):0x%x\n",ip.tam_adres);
    printf("IP adresi (Noktalı):%d.%d.%d.%d\n",
    ip.oktetler.octet4,
    ip.oktetler.octet3,
    ip.oktetler.octet2,
    ip.oktetler.octet1);
    return 0;
}