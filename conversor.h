char *converter(int valor, int base) {
    TPilha pilhaConversora;
    criarPilha(&pilhaConversora, 32);  
    
    char caracteres[16]="0123456789ABCDEF";
    
    char *convertido = (char *)malloc(33 * sizeof(char));  // Aloca memória para a string convertida
    int indice = 0;

    while (valor > 0) {
        int resto = valor % base;
        empilhar(&pilhaConversora, resto);  
        valor = valor / base; 
    }

    while (!pilhaEstaVazia(&pilhaConversora)) {
            convertido[indice] = caracteres[desempilhar(&pilhaConversora)];
        indice++;
    }
    convertido[indice] = '\0';  // Adiciona o terminador de string '\0'
    liberarPilha(&pilhaConversora);  
    
    return convertido;
}
