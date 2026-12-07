#include <stdio.h>

int eh_primo(int n) {
    for (int x = 2; x <= n; x++) {
        if ( n == 2) { return 1; }
        else {
            if (n % x == 0) {
                return 0;
            }
            else {
                return 1;
            }
        }
    }
}


int todos_os_primos(int max) {
    for (int x = 1; x < max; x++) {
        if (eh_primo(x) == 1) {
            printf("%d\n", x);
        }
    }
}

int main (void) {
    printf("Bem-vindo a todos os primos \n");
    todos_os_primos(100);
}
