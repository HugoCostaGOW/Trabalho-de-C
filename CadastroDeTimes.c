#include <stdio.h>

struct Time {
    char nome[30];
    int pontos;
};

struct Time times[10];
int quantidade = 0;

void cadastrar() {
    if (quantidade < 10) {
        printf("Nome do time: ");
        scanf(" %29[^\n]", times[quantidade].nome);
        times[quantidade].pontos = 0;
        quantidade++;
    }
}

void listar() {
    int i;
    for (i = 0; i < quantidade; i++) {
        printf("%d - %s\n", i + 1, times[i].nome);
    }
}

void registrarPartida() {
    int time1, time2, gols1, gols2;

    listar();
    printf("Primeiro time: ");
    scanf("%d", &time1);
    printf("Segundo time: ");
    scanf("%d", &time2);

    if (time1 < 1 || time1 > quantidade) return;
    if (time2 < 1 || time2 > quantidade) return;
    if (time1 == time2) return;

    printf("Gols do primeiro time: ");
    scanf("%d", &gols1);
    printf("Gols do segundo time: ");
    scanf("%d", &gols2);

    if (gols1 > gols2) {
        times[time1 - 1].pontos += 3;
    } else if (gols2 > gols1) {
        times[time2 - 1].pontos += 3;
    } else {
        times[time1 - 1].pontos += 1;
        times[time2 - 1].pontos += 1;
    }
}

void mostrarTabela() {
    int i, j;
    struct Time troca;

    for (i = 0; i < quantidade; i++) {
        for (j = i + 1; j < quantidade; j++) {
            if (times[j].pontos > times[i].pontos) {
                troca = times[i];
                times[i] = times[j];
                times[j] = troca;
            }
        }
    }

    printf("\nTABELA\n");
    for (i = 0; i < quantidade; i++) {
        printf("%d - %s - %d pontos\n", i + 1, times[i].nome, times[i].pontos);
    }
}

int main() {
    int opcao;

    do {
        printf("\n1 - Cadastrar time\n");
        printf("2 - Registrar partida\n");
        printf("3 - Mostrar tabela\n");
        printf("0 - Sair\n");
        printf("Opcao: ");
        if (scanf("%d", &opcao) != 1) break;

        switch (opcao) {
            case 1: cadastrar(); break;
            case 2: registrarPartida(); break;
            case 3: mostrarTabela(); break;
        }
    } while (opcao != 0);

    return 0;
}