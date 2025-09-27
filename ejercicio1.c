#include <stdio.h>

int factorial(int n) {
    int i = 1;
    while (n > 1) {
        i = i * n;
        n = n - 1;
        //int n = n - 1;
    }
    return i;
}

int main(int argc, char *argv[]) {
    //int fac4 = factorial(4);
    //int fac5 = factorial(5);
    //printf("4! = %d, 5! = %d\n", fac4, fac5);

    int numero;
    printf("Ingrese un numero para calcular el factorial: ");
    scanf("%d", &numero);

    if (numero < 0) {
        printf("Ingrese otro numero. \n");
    } else {
        int fact = factorial(numero);
        printf("%d! = %d\n" , numero, fact);
    }

    return 0;
}
