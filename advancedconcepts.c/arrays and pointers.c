#include<stdio.h>
#include<stdlib.h>

int main(){
    int nrows;
    int ncols;

    int i;
    int j;

    printf("Enter the number of rows that youre array will have: ");
    scanf("%d", &nrows);

    printf("Enter the nuber of columns youre array will have: ");
    scanf("%d", &ncols);

    char **pvowels = (char **) malloc(nrows * sizeof(char));

    //for each row we allocate the space for the given number of columns

    pvowels[0] = (char *) malloc(ncols * sizeof(char));
    pvowels[1] = (char *) malloc(ncols * sizeof(char));

    //now lets run and get user input and then continue with the programm

    //now lets populate our array
    /*pvowels[0][0] = 'A';
    pvowels[0][1] = 'B';
    pvowels[0][2] = 'C';
    pvowels[0][3] = 'D';
    pvowels[0][4] = 'E';


    pvowels[1][0] = 'a';
    pvowels[1][1] = 'b';
    pvowels[1][2] = 'c';
    pvowels[1][3] = 'd';
    pvowels[1][4] = 'e';*/

    //instead lets ask the user to input the vowels instead of inputing them ourselves
    for(i = 0; i < nrows; i++){
        for(j = 0; j < ncols; j++){
            printf("Enter another vowel here: ");
            scanf(" %c", &pvowels[i][j]);
        }
        
    }


    for(i = 0; i < nrows; i++){
        for(j = 0; j < ncols; j++){
            printf("%c\n", pvowels[i][j]);
        }
    }

    free(pvowels[0]);
    free(pvowels[1]);

    free(pvowels);


    return 0;
   
    
}