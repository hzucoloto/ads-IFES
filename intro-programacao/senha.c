#include <stdio.h>

int main(void)

{

    int senha;
    int tentativa;

    printf("Qual a senha?\n");
    scanf("%d", &senha);

    do {
        printf("Digite a senha:\n");
        scanf("%d", &tentativa);

        if (senha == tentativa)
        {
            printf("Acesso Liberado\n");
        }
        else
            printf("ERRO!\n");
        
    }
    while (senha != tentativa);
    
}