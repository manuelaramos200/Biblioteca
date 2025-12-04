#include <stdio.h>

#define TAMANHO_ACERVO 20 // Quantidade máxima de livros que podem ser armazenados


// criando o molde do livro
struct Livro {
    int codigo;           // Código identificador do livro
    char titulo[50];      // Título do livro
    char autor[30];       // Nome do autor
    char area[30];        // tema
    int ano;              // Ano da publicação
    char editora[30];     // Editora responsavel
};

// Protó de funções
void cadastrarLivros(struct Livro acervo[], int tamanho);
void imprimirLivros(struct Livro acervo[], int tamanho);
void pesquisarLivro(struct Livro acervo[], int tamanho);
void ordenarLivros(struct Livro acervo[], int tamanho);


int main() {

    struct Livro acervo[20];   // Vetor que armazena todos os livros cadastrados

    int opcao;                 // Guarda a opção digitada pelo usuário no menu
                               
    int tamanho = 0;          // Variável que controla quantos livros já foram cadastrados
                            // Sempre começa em 0 e aumenta a cada cadastro

    // Loop principal do programa - continua até o usuário escolher a opção 5 (sair)

    do{
        printf("\n==== Menu da Biblioteca\n");
        printf("1 - Cadastrar Livros\n");
        printf("2 - Imprimir todos os livros\n");
        printf("3 - Pesquisar livro por codigo\n");
        printf("4 - Ordenar livros por ano\n");
        printf("5 - Sair\n");
        printf("Escolha uma opcao: ");
        scanf("%d",&opcao);


        switch (opcao){
            case 1:
                // Chama a função para cadastrar um novo livro
                printf("Opcao 1 - Cadastrar livros\n"); 

                cadastrarLivros(acervo,tamanho);
                tamanho++; //Atualiza a quantidade de livros cadastrados
                break;

            case 2:
                // Imprime todos os livros já cadastrados
                printf("Opcao 2 - Imprimir livros\n"); 
                imprimirLivros(acervo, tamanho);
                break;

            case 3:
                // Pesquisa livro pelo código informado pelo usuário
                printf("Opcao 3 - Pesquisar livro por codigo\n"); 
                pesquisarLivro(acervo, tamanho);
                break;

            case 4:
            // Ordena os livros pelo ano usando o método Bubble Sort
                printf("Opcao 4 - Odernar livros por ano\n"); 

                ordenarLivros(acervo, tamanho);
                // Exibe o acervo ja ordenado
                imprimirLivros(acervo, tamanho);
                break;

            case 5:
                printf("opcao 5 - Sair"); // Sair do sistema
                break;

            default:
                printf("Opcao Invalida\n"); // Invalida outras opções

    
        }
        
    }while (opcao != 5);// Exibe o menu repetidamente até o usuário escolher a opção 5 (sair)

    return 0;
        
    };
// Recebe o vetor de livros e o índice onde o novo livro será armazenado
void cadastrarLivros(struct Livro acervo[], int tamanho){
        printf("\n=== Cadastro do livro %d ===\n", tamanho + 1);

        printf("codigo: ");
        scanf("%d", &acervo[tamanho].codigo);
        getchar(); // Limpa buffer do teclado

        printf("Titulo: ");
        scanf(" %[^\n]", acervo[tamanho].titulo);

        printf("Autor: ");
        scanf(" %[^\n]", acervo[tamanho].autor);

        printf("Area: ");
        scanf(" %[^\n]", acervo[tamanho].area);

        printf("Ano:");
        scanf("%d", &acervo[tamanho].ano);
        getchar();
        
        printf("Editora: ");
        scanf(" %[^\n]", acervo[tamanho].editora);
        
    };

    // Imprime todos os livros cadastrados no acervo
    void imprimirLivros(struct  Livro acervo[], int tamanho){
        printf("\n === Lista de livros cadastrados ===\n");

        if (tamanho == 0){
            printf("Nenhum livro cadastrado\n");
            return;
        }
        for (int i = 0; i < tamanho; i++){
            printf("\nLivro %d:\n", i + 1);
            printf("Codigo: %d\n", acervo[i].codigo);
            printf("Titulo: %s\n", acervo[i].titulo);
            printf("Autor: %s\n", acervo[i].autor);
            printf("Area: %s\n", acervo[i].area);
            printf("Ano:%d\n", acervo[i].ano);
            printf("Editora: %s\n", acervo[i].editora);

        }
    };
    // Recebe um código e busca no vetor se existe algum livro com esse código
    void pesquisarLivro(struct Livro acervo[], int tamanho){
        int codigoBusca;
        printf("\nDigite o codigo do livro que deseja pesquisar: ");
        scanf("%d",&codigoBusca);


        // Se encontrar, imprime os dados do livro
        for(int i = 0; i < tamanho; i++){

            if( acervo[i].codigo == codigoBusca){
                // Livro encontrado
                printf("\n === Livro Encontrado ===\n");
                printf("Codigo: %d\n",acervo[i].codigo);
                printf("Titulo: %s\n", acervo[i].titulo);
                printf("Autor: %s\n",acervo[i].autor);
                printf("Area:%s\n",acervo[i].area);
                printf("Ano:%d\n", acervo[i].ano);
                printf("Editora:%s\n", acervo[i].editora);
                return;

            };
        };
        // Se chegou aqui, não encontrou
        printf("\nLivro com codigo %d não encontrado.\n", codigoBusca);

    
    };
    // Ordena os livros pelo ano de publicação usando o método Bubble Sort
    void ordenarLivros(struct Livro acervo[], int tamanho){

        struct Livro temp;//Variavel temporaria usada para realizar a troca


        // Laço externo controla quantas passagens completas serão feitas
        for (int i = 0; i < tamanho - 1; i++){

            // Laço interno compara elementos vizinhos e realiza a troca se estiverem fora de ordem
            for (int j = 0; j < tamanho - 1 - i; j++){

                // se o ano atual for maior que o proximo,troca
                if(acervo[j].ano > acervo[j + 1].ano){
                    temp = acervo[j];
                    acervo[j] = acervo[ j + 1];
                    acervo[j + 1] = temp;

                }
            }
        }
        printf("\n Livros ordenados por ano(mais antigo - mais novo!)\n");


    };
    
    

