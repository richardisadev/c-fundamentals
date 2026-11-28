#include<stdio.h>
#include<stdlib.h>

int main(){
    int n = 5;
    char *pvowels = (char *) malloc(n * sizeof(char));
    
    pvowels[0] = 'A';
    pvowels[1] = 'B';
    pvowels[2] = 'C';
    pvowels[3] = 'D';
    pvowels[4] = 'E';

    for( int i = 0; i < n; i++){
        printf("%c\n", pvowels[i]);
    }

    printf("\n");
    free(pvowels);

   
    
}