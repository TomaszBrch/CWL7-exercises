#include <stdio.h>

int main(){

    int n;

    char c;

    printf("Wczytaj dane: \n");

    printf("First method: \n");
    scanf("%d", &n);
    scanf(" %c", &c);
    printf("Second method: \n");

    c = getchar();

    printf("%c", c);

    

    return 0;
}