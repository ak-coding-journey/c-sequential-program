// SEQUENTIAL PROGRAMMING.

/*
1. Accept two values from the user and print the sum of the two
   values.
*/

#include <stdio.h>
int main()
{
    printf("program to add 2 numbers.\n");
    int num1, num2, sum;
    // Accept input from user
    printf("Enter first number: ");
    scanf("%d", &num1);
    printf("Enter second number: ");
    scanf("%d", &num2);
    // Calculate sum
    sum = num1 + num2;
    // Print result
    printf("Sum of %d and %d is: %d\n", num1, num2, sum);
    
/*
2. Accept three values from the user and print the product of the
   three values
*/

    printf("\nprogram to multiply 3 numbers.\n");
    int a, b, c, product;

    printf("\nEnter 3 values \n");
    scanf("%d %d %d",&a,&b,&c);

    product = a * b * c;

    printf("The Product of % d, % d and % d is % d", a, b, c, product);

    return 0;
}