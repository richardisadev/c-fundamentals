#include<stdio.h>
#include<stdlib.h>
#include<math.h>
#include<stdbool.h>


/*int multiply(int x, int y);

int multiply(int x, int y){
    if(x == 1){
        return y;
    }
    else if(x > 1){
        return (y + multiply(x - 1, y));
    }
    return 0;
}


int main(){
printf("3 times 5 = %d", multiply(3, 5));
}*/

//this is a programm that uses a recursive function
// to calculate the factorial of any given number


//
int factorial(int n);
int factorial(int n){
    if(n <= 1){
        return 1;
    }
    else if(n > 1){
        return n * factorial(n-1);
    }
}
int main(){
    //get input from the user on the number they want to get the factorial of
    int n;
    printf("Enter the number you want to get the factorial multiplication of: ");
    scanf("%d", &n);

    //lets now print the result while still calling the function in the same printf statement
    printf("The factorial multiplication of %d is %d", n, factorial(n));

}

