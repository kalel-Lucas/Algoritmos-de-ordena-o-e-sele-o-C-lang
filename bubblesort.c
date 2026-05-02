#include <stdio.h>

int main () {

    int vetor[] = {5,1,4,2,8};
    int number; 
    printf("\n\tLista antes da ordenacao:\n"); 
    for (int i = 0; i<5; i++) {
        printf("%d ",vetor[i]); 
    }

    for (int i = 1; i<5; i++) {
        for (int j = 0; j<(5-i); j++) {
            if (vetor[j]>vetor[j+1]) {
                number = vetor[j+1];
                vetor[j+1] = vetor[j]; 
                vetor[j] = number; 
            }
        }

    }
    printf("\n\tLista apos ordenacao: \n");
    for (int i = 0; i<5; i++) {
        printf("%d ",vetor[i]);
    }
    printf("\n");
    return 0; 
}