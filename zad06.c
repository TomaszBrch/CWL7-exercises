#include <stdio.h>

int main(){

    //2+3 * 4 = 14
    printf("2 + 3 * 4 = %d\n", 2+3 * 4);
    //(2+3) * 4 = 20
    printf("(2 + 3) * 4 = %d\n", (2+3) * 4);
    //10-4-3  = 3
    printf("10-4-3= %d\n", 10 -4 -3);
    //2<< (2 +1) = 16 w tym miejscu watpliwosci usuwa jawne nawiasowanie
    printf("2 << 2 + 1= %d\n", 2 << 2 + 1);
    // 5 & 3 | 1 = 1
    printf("5 & 3 | 1 = %d\n",  5 & 3 | 1);

    return 0;
}