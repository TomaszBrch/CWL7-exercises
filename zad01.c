#include <stdio.h>

int main(){

    int a;
    double b;
    char c;
    char d[19];

    printf("Wczytaj liczby: \n");

    
    int read = scanf("%d %lf %c %19s",&a, &b,&c,d);

    if(read<4){
        printf("Read: %d \n", read);
        printf("Error: invalid input");
        return 1;
    }

    printf("int: %d, double: %.2f, char: '%c', string: \"%s\"\n", a, b, c, d);
    printf("Read: %d",read);

    return 0;
}