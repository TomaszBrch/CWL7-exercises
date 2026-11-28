#include <stdio.h>
#include <math.h>

#include <stdint.h>

#define FLAG_A (1u << 0)
#define FLAG_B (1u << 1)
#define FLAG_C (1u << 2)


void int_to_bin(unsigned int n){
    int bin=0;
    
    int binary[sizeof(n) * 8];

    for(int i = 0;i<=32; i++){

        binary[i] = 0;
    }
    int i = 32;

    while(n>0){

        binary[i] = n%2;
        n /= 2;
        i--;
    }

    for(i=0; i<=32; i++){

        printf("%d", binary[i]);

    }
    printf("\n");

}


int main(){

    unsigned int a;

    printf("Wejsciowa liczba: \n");
    int_to_bin(42);
    printf("Przesuniecie bitowe w lewo o jeden: \n");
    int_to_bin(42<<1u);
    printf("Przesuniecie bitowe w prawo o jeden: \n");
    int_to_bin(42>>1u);
    printf("Maskowanie bitu (mask &): \n");
    int_to_bin(42 & (1u << 3));
    printf("Ustawienie bitu: \n");
    int_to_bin(42 | 1);
    printf("Wyczyszczenie bitu: \n");
    int_to_bin(42 & ~(1u << 3));

    printf("Demonstracja flag\n");

    unsigned int flags = 0;

    flags |= FLAG_A;
    flags |= FLAG_C;

    
    int_to_bin(flags);

    printf("FLAG_A: %s\n", (flags & FLAG_A) ? "set" : "clear");
    printf("FLAG_B: %s\n", (flags & FLAG_B) ? "set" : "clear");
    printf("FLAG_C: %s\n", (flags & FLAG_C) ? "set" : "clear");


    return 0;

}