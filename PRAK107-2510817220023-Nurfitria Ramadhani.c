#include<stdio.h>

int main(){
    int a = 4, b = 5, c = 7, biaya = 85000;
    int keliling = a + b + c;
    int total = keliling * biaya;
     
    printf("Diketahui : \n"); 
    printf("Panjang sisi segitiga berturut-turut adalah %d, %d, dan %d\n", a, b, c);
    printf("Keliling Tanah Pak Dengklek adalah %d\n", keliling);
    printf("Harga tanah Per Meter adalah %d\n", biaya);
    printf("Jawaban : \n");
    printf("Biaya yang diperlukan Pak Dengklek adalah : Rp %d", total);
    
    return 0;
} 