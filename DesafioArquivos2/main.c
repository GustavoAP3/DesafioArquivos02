#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include "dados.h"
#include "operacoes.h"
// Protótipos (se estivessem em um .h separado)
// void incluir_aluno(Aluno lista[], int *total);
// void listar_alunos(Aluno lista[], int total);
// Aluno buscar_aluno(Aluno lista[], int total, int mat_busca);


int main() {
    setlocale(LC_ALL, "Portuguese");
 // 1. Array de structs (lista de alunos) e contador
 Aluno lista_alunos[MAX_ALUNOS];
 int total_alunos = 0;
 int opcao, mat_busca;
 Aluno aluno_encontrado;
 do {
 printf("\n--- MENU DE CADASTRO ---\n");
 printf("1. Incluir Aluno\n");
 printf("2. Listar Todos\n");
 printf("3. Buscar por Matrícula\n");
 printf("0. Sair\n");
 printf("Escolha uma opção: ");
 scanf("%d", &opcao);
 switch (opcao) {
 case 1:
 incluir_aluno(lista_alunos, &total_alunos); // Passando o ponteiro de total
 break;
 case 2:
 listar_alunos(lista_alunos, total_alunos);
 break;
 case 3:
 printf("Digite a matrícula a buscar: ");
 scanf("%d", &mat_busca);
 aluno_encontrado = buscar_aluno(lista_alunos, total_alunos, mat_busca);

 if (aluno_encontrado.matricula != -1) {
 printf("\nAluno encontrado: %s, Média: %.2f\n",
 aluno_encontrado.nome, aluno_encontrado.media_final);
 } else {
 printf("\nAluno com matrícula %d não encontrado.\n", mat_busca);
 }
 break;
 case 0:
 printf("\nEncerrando o programa.\n");
 break;
 default:
 printf("\nOpção inválida. Tente novamente.\n");
 }
 } while (opcao != 0);
 return 0;
}
