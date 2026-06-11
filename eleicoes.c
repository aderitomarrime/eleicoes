#include <stdio.h>
int main()
{
    int voto, aderito, rigby, mordecai, benson, nulo, emBranco, total;
    
    float percVotosNulos, percVotosemBranco;

    char continuar;

    aderito = 0;
    rigby = 0;
    mordecai = 0;
    benson = 0;
    nulo = 0;
    emBranco = 0;

    percVotosNulos = 0;
    percVotosemBranco = 0;

    do {
        printf("---Sistema de Eleicoes--- \n");

        printf("Candidatos:");
        printf("\n 1 - Aderito \n 2 - Rigby \n 3 - Mordecai \n 4 - Benson \n");

        printf("Outras opcoes: ");
        printf("\n 5 - Voto nulo \n 6 - Voto em branco \n");

        printf("Para votar, digite o numero correspondente a sua escolha: \n");
        scanf("%i", &voto);

        switch (voto) {
            case 1:
                aderito = aderito + 1;
                break;
            case 2:
                rigby = rigby + 1;
                break;
            case 3:
                mordecai = mordecai + 1;
                break;
            case 4:
            benson = benson + 1;
                break;
            case 5:
                nulo = nulo + 1;
                break;
            case 6:
                emBranco = emBranco + 1;
                break;
            default:
                printf("Voce digitou uma opcao invalida. Tente novamente! \n");
                break;
        }

        printf("Se voce quer continuar as eleicoes digite \"s\", caso nao digite \"n\": ");
        scanf(" %c", &continuar);

    } while (continuar == 's' || continuar == 'S');

    total = aderito + rigby + mordecai + benson + nulo + emBranco;

    printf("-Numero de votos por candidato- \n");
    printf("Aderito: %i \n", aderito);
    printf("Rigby: %i \n", rigby);
    printf("Mordecai: %i \n", mordecai);
    printf("Benson: %i \n", benson);

    printf("Votos nulos: %i \n", nulo);
    printf("Votos em branco: %i \n", emBranco);

    percVotosNulos = ((float)nulo / (float)total) * 100;
    percVotosemBranco = ((float)emBranco / (float)total) * 100;

    printf("Percentagem de votos nulos sobre o total de votos: %0.f%% \n", percVotosNulos);
    printf("Percentagem de votos em branco sobre o total de votos: %0.f%% \n", percVotosemBranco);

    printf("Numero total de votos: %i \n", total);


    return 0;
}
