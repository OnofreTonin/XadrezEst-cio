#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>

int main()
{
    int mainprin, i, numrandom;
    char peca[20];

    printf("==Xadrez==\n");
    printf("1.Jogar\n");
    printf("2.Regras\n");
    printf("3.Sair\n");
    printf("=========\n");
    scanf("%d", &mainprin);

    switch (mainprin)
    {
    case 1:
        printf("Jogando...\n");
        printf("Vença o jogo em 10 movimentos, escolha entre Torre, Bispo e Rainha para se mover \n");
        srand(time(NULL));
        for (i = 1; i <= 10; i++)
        {
            printf("Selecione a peça:\n");
            scanf("%s", peca);
            // Inicia o gerador com o tempo atual
            if (strcmp(peca, "Torre") == 0)
            {

                numrandom = 1 + (rand() % 5);
                printf("Cima\n");
                printf("Moveu %d casas\n", numrandom);
            }
            else if (strcmp(peca, "Rainha") == 0)
            {

                numrandom = 1 + (rand() % 8);
                printf("Cima\n");
                printf("Moveu %d casas\n", numrandom);
            }
            else if (strcmp(peca, "Bispo") == 0)
            {

                numrandom = 1 + (rand() % 5);
                printf("Direita\n");
                printf("Esquerda\n");
                printf("Moveu %d casas\n", numrandom);
            }
        }

        printf("Fim dos movimentos\n");
        break;
    case 2:
        printf("==Regras-Xadrez==\n");
        printf(">Torre: Move-se em linha reta horizontalmente ou verticalmente.\n");
        printf(">Bispo: Move-se na diagonal.\n");
        printf(">Rainha: Move-se em todas as direções. \n");
        printf("=========\n");
        break;
    case 3:
        /* code */
        break;
    default:
        printf("Número inválido...\n");
        break;
    }
}