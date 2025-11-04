#include <stdio.h>
#include <string.h>
#include "dados.h" // Inclui a definição da Struct Aluno
// 1. Função para Incluir um Aluno (Passagem por Ponteiro)
void incluir_aluno(Aluno lista[], int *total) {
 if (*total >= MAX_ALUNOS) {
 printf("\nERRO: Limite de alunos atingido.\n");
 return;
 }
 // Passagem de 'total' por ponteiro (*total) permite alterar o valor na main()
 printf("Matrícula: ");
 scanf("%d", &lista[*total].matricula);

 printf("Nome: ");
 // Uso de fgets para nomes com espaço e limpeza do buffer
 getchar(); // Limpa o buffer do '\n'
 fgets(lista[*total].nome, TAM_NOME, stdin);
 lista[*total].nome[strcspn(lista[*total].nome, "\n")] = 0; // Remove o '\n'
 printf("Média Final: ");
 scanf("%f", &lista[*total].media_final);
 (*total)++; // Incrementa o contador total de alunos na main()
 printf("\nAluno incluído com sucesso!\n");
}
// 2. Função para Listar Todos os Alunos (Passagem por Valor/Vetor)
void listar_alunos(Aluno lista[], int total) {
 int i;
 if (total == 0) {
 printf("\nNenhum aluno cadastrado.\n");
 return;
 }

 printf("\n--- Lista de Alunos (%d) ---\n", total);
 for (i = 0; i < total; i++) {
 printf("ID: %d | Matrícula: %d | Nome: %s | Média: %.2f\n",
 i, lista[i].matricula, lista[i].nome, lista[i].media_final);
 }
 printf("--------------------------\n");
}
// 3. Função para Buscar Aluno por Matrícula (Retorna a Struct)
Aluno buscar_aluno(Aluno lista[], int total, int mat_busca) {
    int i;
 for (i = 0; i < total; i++) {
 if (lista[i].matricula == mat_busca) {
 return lista[i]; // Retorna a struct completa encontrada
 }
 }

 // Retorna uma struct "vazia" ou com um valor de erro (ex: matrícula -1)
 Aluno aluno_vazio = {-1, "", 0.0};
 return aluno_vazio;
}
