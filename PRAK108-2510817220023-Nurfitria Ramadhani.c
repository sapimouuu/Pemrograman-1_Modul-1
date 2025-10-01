#include<stdio.h>
#include<math.h>

int main(){
    float putaran = 5, jarak = 14, pi = M_PI;
    float keliling = jarak / putaran;
    float r = keliling / (2 * pi); //k = 2 * pi * r
     
    printf("Diketahui : \n"); 
    printf("Pak Dengklek mengelilingi taman = %.f Putaran\n", putaran);
    printf("Jarak tempuh Pak Dengklek = %.f Kilometer\n", jarak);
    printf("Jawaban : \n");
    printf("Jari-jari taman yang dikelilingi Pak Dengklek adalah %.2f Kilometer", r);
    
    return 0;
} 