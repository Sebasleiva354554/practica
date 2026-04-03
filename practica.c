#include <stdio.h>

int main() {
    int n, i;

    printf("Quiero un tamaño de vector (max 100): ");
    scanf("%d", &n);

    if(n <= 0 || n > 100){
        printf("Tamaño inválido.\n");
        return 1;
    }

    int A[100]; // tamaño fijo máximo

    for(i = 0; i < n; i++){
        printf("Ingresa el numero %d: ", i + 1);
        scanf("%d", &A[i]);
    }

    printf("\nNumeros ingresados:\n");
    for(i = 0; i < n; i++){
        printf("%d ", A[i]);
    }

    printf("\n");

    return 0;
}
