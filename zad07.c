#include <stdio.h>

int main(){
    
    char *months[] = {"January", "February", "March", "April"};
    float expanses[] = {123324.59, 96412.20, -142573.34, 110327.98};
    float revenues[] = {500231.53, -489212.54, 601522.60, 498784.89};


    printf("Revenue report for the first quarter\n");

    printf("| %10s | %10s | %10s | %20s |\n","Month","Expanses","Revenues","Return on investment");

    printf("|------------|------------|------------|----------------------|\n");

    for(int i=0;i<4;i++){
        printf("| %10s | %10.2f | %10.2f | %14.2f       |\n", months[i], expanses[i], revenues[i], revenues[i]-expanses[i]);

        if(revenues[i]<0 || expanses[i]<0){
            fprintf(stderr, "Error: invalid input");
        }
    }
    //po wykonaniu ./zad07 > out.txt 2> err.txt trec bledu trafila do pliku err.txt a output programu do pliku out.txt

    return 0;
}