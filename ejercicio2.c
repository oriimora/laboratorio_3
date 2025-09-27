#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

#define SIZE 4

bool esCuadradoMagico(int matrix[][SIZE]) {
    int sumaReferencia = 0;

    // Sumar la primera fila como referencia
    for (int j = 0; j < SIZE; j++) {
        sumaReferencia += matrix[0][j];
    }

    printf("Suma de referencia = %d\n", sumaReferencia);

    // Verificar filas
    for (int i = 1; i < SIZE; i++) {
        int sumaFila = 0;
        for (int j = 0; j < SIZE; j++) {
            sumaFila += matrix[i][j];
        }

        printf("Suma de fila = %d\n", sumaFila);

        if (sumaFila != sumaReferencia) return false;
    }

    // Verificar columnas
    for (int j = 0; j < SIZE; j++) {
        int sumaColumna = 0;
        for (int i = 0; i < SIZE; i++) {
            sumaColumna += matrix[i][j];
        }

        printf("Suma de columna = %d\n", sumaColumna);

        if (sumaColumna != sumaReferencia) return false;
    }

    // Verificar diagonal principal
    int sumaDiagonal1 = 0;
    for (int i = 0; i < SIZE; i++) {
        sumaDiagonal1 += matrix[i][i];
    }

    printf("Suma de D1 = %d\n", sumaDiagonal1);

    if (sumaDiagonal1 != sumaReferencia) return false;

    // Verificar diagonal secundaria
    int sumaDiagonal2 = 0;
    for (int i = 0; i < SIZE; i++) {
        sumaDiagonal2 += matrix[i][SIZE - 1 - i];
    }

    printf("Suma de D2 = %d\n", sumaDiagonal2);

    if (sumaDiagonal2 != sumaReferencia) return false;

    return true;
}

void llenarMatrizAleatoria(int matrix[SIZE][SIZE]) {
    // rand() generará numeros aleatorios
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            // rand genera números entre 1 y 9
            matrix[i][j] = rand() % 9 + 1;
        }
    }
}

void imprimirMatriz(int matriz[SIZE][SIZE]) {
    printf("Matriz generada aleatoriamente: \n");
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            printf("%d ", matriz[i][j]);
        }
        printf("\n");
    }
}


void imprimirResultadoCuadradoMagico(int matrix[SIZE][SIZE]){

    if (esCuadradoMagico(matrix)) {
        printf("La matriz es cuadrado mágico.\n");
    } else {
        printf("La matriz NO es cuadrado mágico.\n");
    }
}


int main() {
    int matrix[SIZE][SIZE] = {
        {2, 7, 6},
        {9, 5, 1},
        {4, 3, 8}
    };

    /*int matrix [SIZE][SIZE] = {
        {16,  2,  3, 13},
        { 5, 11, 10,  8},
        { 9,  7,  6, 12},
        { 4, 14, 15,  1}
    };*/

    imprimirResultadoCuadradoMagico(matrix);

    int matrixRandom[SIZE][SIZE];
    llenarMatrizAleatoria(matrixRandom);
    imprimirMatriz(matrixRandom);

    imprimirResultadoCuadradoMagico(matrixRandom);

    return 0;
}
