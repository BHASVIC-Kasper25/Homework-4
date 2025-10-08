#include <stdio.h>

int main(void) {
    int number=0;
    printf("Enter a number: ");
    scanf("%d",&number);
    for(int i=2;i<=number;i++) {
        int not_prime=0;
        for (int j = 2; j < i; j++) {
            if (i % j==0) {
                not_prime=1;
                break;
            }
        }
        if (not_prime!=1) {
            printf("%d, ",i);
        }

    }

    return 0;
}