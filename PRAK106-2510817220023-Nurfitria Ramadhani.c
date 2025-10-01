#include<stdio.h>
#include<stdbool.h>

int main(){
    int a = 4, b = 8, c = 3;
    int soal1 = a == b; 
    int soal2 = b > c;
    int soal3 = a != c;
     
    printf("Variabel a bernilai %d\n", a); 
    printf("Variabel b bernilai %d\n", b);
    printf("Variabel c bernilai %d\n", c);
    printf("Apakah a sama dengan b ? jawabannya adalah %d\n", soal1);
    printf("Apakah b lebih besar dari c ? jawabannya adalah %d\n", soal2);
    printf("Apakah a tidak sama dengan c ? jawabannya adalah %d\n", soal3);
        
    return 0;
}