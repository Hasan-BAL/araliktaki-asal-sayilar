#include <stdio.h>

int main(void)
{
    int a, b, i, j, asalMi, adet=0;

    printf("Icerisinde asal sayi olup olmadigini merak ettiginiz araligi girin [a b]: ");
    if (scanf("%d %d", &a, &b) != 2 || a < 1 || a > b) {
        printf("Gecersiz aralik\n");
        return 0;
    }

    printf("\n");
    for (i = a; i <= b; i++) {
        if (i < 2) {
            continue;                   
        }

        asalMi = 1;                     
        for (j = 2; j * j <= i; j++) {
            if (i % j == 0) {
                asalMi = 0;
                break;                  
            }
        }

        if (asalMi) {
            if (adet > 0) {
                printf(" ");
            }
            printf("%d", i);
            adet++;
        }
    }

    if (adet == 0) {
        printf("Bu aralikta bulunan bir asal sayi yok\n");
    } else {
        printf("\n");
        printf("Toplam asal sayi adeti: %d\n", adet);
    }

    return 0;
}
