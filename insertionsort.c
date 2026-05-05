    #include <stdio.h>


    int main()
    {
    int vetor[] = {5,7,1,4,2,10,8}; 
    int chave; 
    int aux; 

    for (int i = 1; i<7; i++) {
        chave = vetor[i]; 
        int j = i-1; 
        while (j>=0 && vetor[j]>chave){
            vetor[j+1] = vetor[j]; 
            j--;
        }
        vetor[j+1] = chave;
    }

    for (int i = 0; i<7; i++) {
        printf("%d ",vetor[i]);
    }
        return 0;
    }

