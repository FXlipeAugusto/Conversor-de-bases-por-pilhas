typedef struct {
    int *array;     
    int topo;       
    int tamanho;    
} TPilha;

void criarPilha(TPilha *pilha, int tamanho) {
    pilha->array = (int *)malloc(tamanho * sizeof(int));
    pilha->topo = -1;  
    pilha->tamanho = tamanho;
}

void empilhar(TPilha *pilha, int valor) {
    if (pilha->topo < pilha->tamanho - 1) {
        pilha->topo++;
        pilha->array[pilha->topo] = valor;
    } else {
        printf("Pilha cheia! Não é possível empilhar.\n");
    }
}

int desempilhar(TPilha *pilha) {
    if (pilha->topo >= 0) {
        int valor = pilha->array[pilha->topo];
        pilha->topo--;
        return valor;
    } else {
        printf("Pilha vazia! Não é possível desempilhar.\n");
        return -1; 
    }
}

int pilhaEstaVazia(TPilha *pilha) {
    return (pilha->topo == -1);
}

void liberarPilha(TPilha *pilha) {
    free(pilha->array);
}

void mostrarDadosDaPilha(const TPilha *pilha) {
    printf("*\n");
    printf("Tamanho = %d\n", pilha->tamanho);
    printf("Topo: %d\n", pilha->topo);
    printf("Array: %p\n", pilha->array);  
    printf("*\n");
}

int lerValor() {
    int valor;
    printf("Digite um número decimal: ");
    scanf("%d", &valor);
    return valor;
}
