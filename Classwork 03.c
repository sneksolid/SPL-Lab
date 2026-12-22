#include <stdio.h>
#include <stdlib.h>

int main()
{
    long int num;

    printf("Enter a long integer: ");
    scanf("%ld", &num);

    printf("Absolute value = %ld", labs(num));

    return 0;
}
