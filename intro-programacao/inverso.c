#include <stdio.h>

int main(void)

{
    int numeros[10];
    int i;

    // ler os 10 números para dentro do vetor
    printf("Digite dez números: \n");
    for (i = 0; i < 10; i++)
    {
        scanf("%d", &numeros[i]);
    }
    

    // imprimir do último número para o primeiro
    printf("Os números inversos são: \n");
    for (i = 9; i >= 0; i--)
    {
        printf("%d\n", numeros[i]);
    }

    return 0;
}