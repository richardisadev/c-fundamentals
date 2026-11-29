#include<stdio.h>
#include<stdlib.h>

/*int main(){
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
    pvowels[1] = (char *) malloc(ncols * sizeof(char));*/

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
    /*for(i = 0; i < nrows; i++){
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
   
    
}*/
//to dynamically allocate an array first allocate the number of rows then allocate the number of columns

//example let us dynamivally allocate memory for an array with two rows and five columns
//first of all we allocate the rows memory dynamically

int main(){
    
    int nrows;
    int ncols;

    //let us ask the user for the number of rows and columns their array will have
    printf("Enter the number of rows youre array will have: ");
    scanf("%d", &nrows);

    printf("Enter the number of columns your array will have: ");
    scanf("%d", &ncols);

    //allocating memory dynamically for the individual rows
    char **pvowels = (char **) malloc(nrows * sizeof(char));

    //now for each row let us allocate memory dynamically for each column

    pvowels[0] = (char *) malloc(ncols * sizeof(char));
    pvowels[1] = (char *) malloc(ncols * sizeof(char));

    //for each row we have dynamically allocated the size for the given number of columns

    //let us now prompt the user to enter the vowels
    //let me use a for loop for this instead of typing all the printf statements manually

    for(int i = 0; i < nrows; i++){
        for(int j = 0; j < ncols; j++){
            printf("Enter a vowel here: ");
            scanf(" %c", &pvowels[i][j]);
            //remember to put a space before the %c to prevent a buffer overflow
        } 
    }

    //now let us print the vowels we got from the user
    //i will use a for loop instead of manually typing all of them
    for(int i = 0; i < nrows; i++){
        for(int j = 0; j < ncols; j++){
            printf("%c\n", pvowels[i][j]);
        }
    } 
        free(pvowels[0]);
        free(pvowels[1]);

        free(pvowels);

    return 0;
}

//lets say for example that our array had varying number of columns in the individual rows
//the way we go about that is as follows

int main(){

    int **pnumbers;

    //let us first of all allocate memory for our three rows
    pnumbers = (char **) malloc(3 * sizeof(char));

    //for the individual rows let us allocate memory dynamically for the number of columns they contain

    pnumbers[0] = (char *) malloc(1 * sizeof(char));
    pnumbers[1] = (char *) malloc(2 * sizeof(char));
    pnumbers[2] = (char *) malloc(3 * sizeof(char));

    //we have now succedfully allocated memory 
    //the only thing left is now to free the memory

    for(int i = 0; i < 3; i++){
        free(pnumbers[i]);
    }

    free(pnumbers);
}