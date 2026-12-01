#include <stdio.h>

int main(void)
{
    int dia;
    int cofre = 0;
    int hoje;

    // mensagem inicial e scanf para saber quantos dias de economia
    printf("Quantos dias você quer economizar?\n");
    scanf("%d", &dia);

    // função principal
    for (hoje = 1; hoje <= dia; hoje++)
    {
        cofre = cofre + hoje;
    }

    printf("Total economizado: %d\n", cofre);
    return 0;
}