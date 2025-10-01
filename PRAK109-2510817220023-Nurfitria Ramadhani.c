#include<stdio.h>
#include<math.h>

int main(){
    int pahlawan = 5, jumlah = 958730, total = jumlah / pahlawan;
     
    printf("Jumlah pasukan yang dibawa Yu Zhong = %d\n", jumlah); 
    printf("Jumlah pahlawan = %d\n", pahlawan);
    printf("Jumlah pasukan yang harus dikalahkan setiap pahlawan adalah %d pasukan\n", total);
    
    return 0;
} 