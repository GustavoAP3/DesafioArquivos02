#ifndef DADOS_H
#define DADOS_H
// 1. Constantes
#define MAX_ALUNOS 100
#define TAM_NOME 50
// 2. Definição da Struct (Modelo de Dados)
typedef struct {
 int matricula;
 char nome[TAM_NOME];
 float media_final;
} Aluno;
#endif // DADOS_H
