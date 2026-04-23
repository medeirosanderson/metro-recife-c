#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int id;
    char *nome;
    int tempo;
} Estacao;
int opcao = -1;
int inicio, fim;

//===================================================================================================
//                                    ESTAÇÕES METRO RECIFE - PE
//===================================================================================================

Estacao linhaCamaragibe[15]={
    {1, "Recife", 2},
    {2, "Joana Bezerra", 2},
    {3, "Afogados", 2},
    {4, "Ipiranga", 2},
    {5, "Mangueira", 2},
    {6, "Santa Luzia", 2},
    {7, "Werneck", 2},
    {8, "Barro", 2},
    {9, "Tejipio", 2},
    {10, "Coqueiral", 3},
    {11, "Alto do Ceu", 1},
    {12, "Curado", 2},
    {13, "Rodoviaria", 1},
    {14, "Cosme e Damiao", 2},
    {15, "Camaragibe", 0},
};

Estacao linhaJaboatao[14]={
    {1, "Recife", 2},
    {2, "Joana Bezerra", 2},
    {3, "Afogados", 2},
    {4, "Ipiranga", 2},
    {5, "Mangueira", 2},
    {6, "Santa Luzia", 2},
    {7, "Werneck", 2},
    {8, "Barro", 2},
    {9, "Tejipio", 2},
    {10, "Coqueiral", 1},
    {11, "Cavaleiro", 2},
    {12, "Floriano", 3},
    {13, "Engenho Velho", 4},
    {14, "Jaboatao", 0},
};

//===================================================================================================
//                                    CALCULAR LINHA CAMARAGIBE
//===================================================================================================

void calcularLinhaCamaragibe(){

    int tempoTotal= 0;

    int inicio, fim;
    printf("Digite o numero da estacao de origem: ");
    scanf("%d", &inicio);
    printf("Digite o numero da estacao de destino: ");
    scanf("%d", &fim);
    printf("\n");
    printf("============================================================\n\n");

    if (inicio < 0 || inicio > 14 || fim < 0 || fim > 14) {
        printf("Numero de estacao invalido. Por favor, insira um numero entre 0 e 14.");
        return;
    }
    else if (inicio < fim) {
        printf("Calculando o tempo de viagem entre a Estacao %s e a Estacao %s...\n\n", linhaCamaragibe[inicio].nome, linhaCamaragibe[fim].nome);
        for (int i = inicio; i < fim; i++) {
            tempoTotal = tempoTotal + linhaCamaragibe[i].tempo;
        };
        printf("[Estacao %s]-------[%d Minutos]-------[Estacao %s]\n", linhaCamaragibe[inicio].nome, tempoTotal, linhaCamaragibe[fim].nome);
        printf("\n\n");
        printf("O tempo total de viagem entre a Estacao %s e a Estacao %s e: %d minutos", linhaCamaragibe[inicio].nome, linhaCamaragibe[fim].nome, tempoTotal);
    }
    else if (inicio > fim) {
        printf("Calculando o tempo de viagem entre a Estacao %s e a Estacao %s...\n\n", linhaCamaragibe[inicio].nome, linhaCamaragibe[fim].nome);
        for (int i = inicio; i > fim; i--) {
            tempoTotal = tempoTotal + linhaCamaragibe[i-1].tempo;
        };
        printf("[Estacao %s]-------[%d Minutos]-------[Estacao %s]\n", linhaCamaragibe[inicio].nome, tempoTotal, linhaCamaragibe[fim].nome);
        printf("\n\n");
        printf("O tempo total de viagem entre a Estacao %s e a Estacao %s e: %d minutos", linhaCamaragibe[inicio].nome, linhaCamaragibe[fim].nome, tempoTotal);
    }
    else {
        printf("A estacao de origem e destino sao as mesmas. O tempo de viagem é 0 minutos.");
    };
    printf("\n\n");
    printf("============================================================\n");
};

//===================================================================================================
//                                    CALCULAR LINHA JABOATÂO
//===================================================================================================

void calcularLinhaJaboatao(){

    int tempoTotal= 0;

    int inicio, fim;
    printf("Digite o numero da estacao de origem: ");
    scanf("%d", &inicio);
    printf("Digite o numero da estacao de destino: ");
    scanf("%d", &fim);
    printf("\n");
    printf("============================================================\n\n");

    if (inicio < 0 || inicio > 13 || fim < 0 || fim > 13) {
        printf("Numero de estacao invalido. Por favor, insira um numero entre 0 e 13.");
        return;
    }
    else if (inicio < fim) {
        printf("Calculando o tempo de viagem entre a Estacao %s e a Estacao %s...\n\n", linhaJaboatao[inicio].nome, linhaJaboatao[fim].nome);
        for (int i = inicio; i < fim; i++) {
            tempoTotal = tempoTotal + linhaJaboatao[i].tempo;
        };
        printf("[Estacao %s]-------[%d Minutos]-------[Estacao %s]\n", linhaJaboatao[inicio].nome, tempoTotal, linhaJaboatao[fim].nome);
        printf("\n\n");
        printf("O tempo total de viagem entre a Estacao %s e a Estacao %s e: %d minutos", linhaJaboatao[inicio].nome, linhaJaboatao[fim].nome, tempoTotal);
    }
    else if (inicio > fim) {
        printf("Calculando o tempo de viagem entre a Estacao %s e a Estacao %s...\n\n", linhaJaboatao[inicio].nome, linhaJaboatao[fim].nome);
        for (int i = inicio; i > fim; i--) {
            tempoTotal = tempoTotal + linhaJaboatao[i-1].tempo;
        };
        printf("[Estacao %s]-------[%d Minutos]-------[Estacao %s]\n", linhaJaboatao[inicio].nome, tempoTotal, linhaJaboatao[fim].nome);
        printf("\n\n");
        printf("O tempo total de viagem entre a Estacao %s e a Estacao %s e: %d minutos", linhaJaboatao[inicio].nome, linhaJaboatao[fim].nome, tempoTotal);
    }
    else {
        printf("A estacao de origem e destino sao as mesmas. O tempo de viagem é 0 minutos.");
    };  
    printf("\n\n");
    printf("============================================================\n");
};

//===================================================================================================
//                                  FUNÇÃO DE RETORNO PARA O MENU
//===================================================================================================

void calcularNovamente() {
    printf("Deseja calcular outra linha? (1 - Sim / 0 - Nao): ");
                scanf("%d", &opcao);
                if (opcao == 1) {
                    menu();
                } else if (opcao == 0){
                    printf("Saindo do programa. Ate a proxima!\n");
                    printf("=============================================================\n");
                    printf("\n\n");
                    exit(0);
                } 
                else {
                    printf("O valor digitado é invalido!");
                    calcularNovamente();
                }
}

//===================================================================================================
//                                          FUNÇÃO MENU
//===================================================================================================

void menu(){
        printf("\n\n");
        printf("=============================================================\n");
        printf("SISTEMA DE CALCULO DE TEMPO DO METRO RECIFE-PE\n");
        printf("=============================================================\n");
        printf("Escolha uma linha para mostrar as estacoes:\n\n");
        printf("1. Linha Camaragibe\n");
        printf("2. Linha Jaboatao\n");
        printf("0. Sair\n\n");
        printf("=============================================================\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);        
        switch (opcao) {
            case 1:
            printf("=============================================================\n");
            printf("                     LINHA CAMARAGIBE                        \n");
            printf("=============================================================\n");
                for (int i = 0; i < 15; i++) {
                printf("[%d - %s]\n", i, linhaCamaragibe[i].nome);
                };
                printf("=============================================================\n");
                printf("\n\n");

                calcularLinhaCamaragibe();
                calcularNovamente();
            case 2:
            printf("=============================================================\n");
            printf("                      LINHA JABOATAO                         \n");
            printf("=============================================================\n");
                for (int i = 0; i < 10; i++) {
                    printf("[%d - %s]\n", i, linhaCamaragibe[i].nome);
                };
                for (int i = 10; i < 14; i++) {
                    printf("[%d - %s]\n", i, linhaJaboatao[i].nome);
                };
                printf("=============================================================\n");
                printf("\n\n");
                calcularLinhaJaboatao();
                calcularNovamente();
            case 0:
                printf("Saindo do programa. Ate a proxima!\n");
                exit(0);
            default:
                printf("Opçao invalida! Por favor, escolha uma opçao valida.\n");
        };
};

//===================================================================================================
//                                     FUNÇÃO PRINCIPAL (MAIN)
//===================================================================================================

int main() {
    menu();
return 0;
};