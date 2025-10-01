#include<stdio.h>

int main(){
    int a = 400000, b = 350000;
    int diskonA = a * (100 - 13)/ 100;
    int diskonB = b * (100 - 21)/ 100;
     
    printf("Harga sepatu A adalah %d\n", a); 
    printf("Harga sepatu B adalah %d\n", b);
    printf("Sepatu A mendapat diskon 13%% sehingga harganya menjadi %d\n", diskonA);
    printf("Sepatu A mendapat diskon 21%% sehingga harganya menjadi %d\n", diskonB);
        
    return 0;
}