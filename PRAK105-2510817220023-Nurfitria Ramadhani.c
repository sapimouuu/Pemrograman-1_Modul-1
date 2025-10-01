#include<stdio.h>

int main(){
    int a = 9, b = 5, x = 8, y = 8;
    int total1 = a % b; 
    int total2 = x % y;
    int total = total1 + total2;
     
    printf("Variabel a bernilai %d\n", a); 
    printf("Variabel b bernilai %d\n", b);
    printf("Variabel x bernilai %d\n", x);
    printf("Variabel y bernilai %d\n", y);
    printf("Total sisa bagi dari a dibagi b dan x dibagi y adalah %d\n", total);
        
    return 0;
}