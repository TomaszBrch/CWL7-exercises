#include <stdio.h>

int main(){

    char buff[32];
    char nazwa[32];
    char wiek[32];


    printf("Nazawa i wiek: \n");

    fgets(buff, sizeof(buff), stdin);

    int read = sscanf(buff, "%s %s", nazwa, wiek);

    if(read<2){

        fprintf(stderr,"Error: malformed line\n");
        return 1;
    }

    printf("Name: %s, Age: %s", nazwa,wiek);




    return 0;
}