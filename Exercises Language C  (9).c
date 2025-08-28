#include <stdio.h>

int main()
{
    int aulas_ministradas, aulas_assistidas;
    float nota1, nota2, media, frequencia;

    printf("Digite a primeira nota: ");
    scanf("%f", &nota1);

    printf("Digite a segunda nota: ");
    scanf("%f", &nota2);

    printf("Digite o numero de aulas ministradas: ");
    scanf("%d", &aulas_ministradas);

    printf("Digite o numero de aulas assistidas: ");
    scanf("%d", &aulas_assistidas);

    media = (nota1 + nota2) / 2;

    frequencia = (aulas_assistidas / aulas_ministradas) * 100;

    printf("Media final: %.2f \n", media);
    printf("Frequencia: %.2f%% \n", frequencia);

    if (media >= 6 && frequencia >= 75)
    {
        printf("Aluno aprovado! \n");
    } else
    {
        printf("Aluno reprovado. \n");
    }

}
