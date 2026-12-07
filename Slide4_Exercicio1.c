#include <stdio.h>

int eh_primo(int n) {
    for (int x = 2; x <= n; x++) {
        if ( n == 2) {

            printf("É primo \n");
            return 1;
        }
        else {
            if (n % x == 0) {
                printf("Nao é primo \n");
                return 0;
            }
            else {
                printf("É primo \n");
                return 1;
            }
        }
    }
}

int main(void) {
    eh_primo(10);
    eh_primo(7);
    eh_primo(11);
    return 0;
}