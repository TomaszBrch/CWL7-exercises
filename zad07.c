#include <stdio.h>

int main(){


    int ID[] = {1, 20, 59, 78, 999};

    char *produkty[] = {"Kawa", "Chleb", "Jogurt", "Piwo", "Maslo"};
    
    float ceny[] = {39.99, 5.99, 3.50, 6.55, 8.99};

    int return_on_investment[] = {2, 2, 0,-3, -2 };

    int numer_magazynu[] = {2341, 343, 56, 281, 42};



    printf("| %5s | %-10s | %8s | %5s | %5s |\n","ID","Produkt","Cena","ROI","Kod");

    printf("|-------|------------|----------|-------|-------|\n");

    for(int i=0;i<5;i++){
        printf("| %5d | %-10s | %8.2f | %+5d%%| %05d |\n", ID[i],produkty[i],ceny[i],return_on_investment[i],numer_magazynu[i]);
    }


    return 0;
}