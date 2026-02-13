//union struct dan farklı olarak tüm elemanları aynı bellek yapısında taşır en büyük eleaman boyutu kadardır union ve asıl amacı farklı veri tiplerini bi arada saklamak için kullanılan bir veri yapısıdır




#include<stdio.h>

union VeriDonusumu{
    int i;
    float f;
    char str[4];


};


int main(){
    union VeriDonusumu veri;

    veri.i=123456;
    printf("Integer değeri: %d\n",veri.i);
    printf("Float değeri:%f\n",veri.f);
    printf("Char değeri uzun olduğu için string: %s\n\n",veri.str);

    veri.f=123.456;
    printf("Float değer: %f\n",veri.f);
    printf("Integer oalrak:%d\n",veri.i);

    printf("\nUnion boyutu: %lu byte\n",sizeof(veri));

    return 0;

}