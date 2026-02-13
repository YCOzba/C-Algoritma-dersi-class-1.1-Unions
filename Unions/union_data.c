#include <stdio.h>

typedef struct{
    unsigned char sensor_id;
    unsigned char veri_tipi;
    union{
        float sicaklik;
        int nem;
        double basinc;
    }olcum;
}SensorVeri;

void veriGoster(SensorVeri *veri){
    printf("Sensör ID:%d\n",veri->sensor_id);
    switch (veri->veri_tipi)
    {
    case 1:
    printf("Sıcaklık:%2fC\n",veri->olcum.sicaklik);
    break;
    case 2:
    printf("Nem: %%%d\n",veri->olcum.nem);
    break;
    case 3:
    printf("Basınç:%.2f hPa\n",veri->olcum.basinc);
    break;;
    
}

}

int main(){
    SensorVeri sensor1= {1,1,{.sicaklik=25.5}};
    SensorVeri sensor2= {2,2,{.nem=60}};
    SensorVeri sensor3= {3,3,{.basinc=1013.25}};

    veriGoster(&sensor1);
    veriGoster(&sensor2);
    veriGoster(&sensor3);

    printf("\nStruct boyutu:%lu byte\n",sizeof(SensorVeri));

    return 0;
}