#include <stdio.h>
//#include <stdlib.h>?
int X, Y;
int result_of_addition, result_of_substraction, result_of_mult, result_of_division;

int main()
{
    printf("Enter the the first value :");
    scanf(" %i", &X);
    printf("Enter the second value:");
    scanf(" %i", &Y);
    printf("the value of x : %i \n", X);
    printf("the value of x : %i \n", Y);
    result_of_addition = X + Y;
    result_of_substraction = X - Y;
    result_of_mult = X * Y;
    result_of_division = X / Y;
    printf("The result of substraction :%i \n", result_of_substraction);
    printf("The result of addition :%i \n", result_of_addition);
    printf("The result of multiplication :%i \n", result_of_mult);
    printf("The result of division :%i \n", result_of_division);
    printf("End program task 1");

    return 0;
}