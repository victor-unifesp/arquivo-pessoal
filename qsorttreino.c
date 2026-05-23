#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct dados{
    char nome[51];
    int pontos;
    int podios;
};

typedef struct dados dados;

int comparar(const void *x, const void *y){
    const dados *a = (const dados *)x;
    const dados *b = (const dados *)y;
    
    if(a->pontos!=b->pontos){
        return b->pontos - a->pontos;
    }
    
    if(a->podios!=b->podios){
        return b->podios - a->podios;
    }
    
    return strcmp(a->nome, b->nome);
}

int main(){
    int n;
    dados participante[100];
    scanf("%d", &n);
    getchar();
    while(n!=0){
        for(int i = 0; i<n; i++){
            fgets(participante[i].nome, 51, stdin);
            participante[i].nome[strcspn(participante[i].nome, "\n")] = '\0';
            scanf("%d %d", &participante[i].pontos, &participante[i].podios);
            getchar();
        }
        
        qsort(participante, n, sizeof(dados), comparar);
        for(int i = 0; i<n; i++){
            printf("%d. %s - %d pontos (%d podios)\n", i+1, participante[i].nome, participante[i].pontos, participante[i].podios);
        }
        
        scanf("%d", &n);
        if(n!=0){
            printf("\n");
        }
        getchar();
    }
}
