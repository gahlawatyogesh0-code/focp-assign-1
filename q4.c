#include <stdio.h>

int main() {
    int a, b, temp;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    printf("\nOriginal values: a = %d, b = %d\n", a, b);

    
    temp = a;
    a = b;
    b = temp;
    printf("After swapping (Using Temp Variable): a = %d, b = %d\n", a, b);

   
    printf("\nEnter two numbers again: ");
    scanf("%d %d", &a, &b);

  
    a = a + b;
    b = a - b;
    a = a - b;
    printf("After swapping (Using Arithmetic): a = %d, b = %d\n", a, b);

    
    printf("\nEnter two numbers again: ");
    scanf("%d %d", &a, &b);

    
    a = a ^ b;
    b = a ^ b;
    a = a ^ b;
    printf("After swapping (Using XOR): a = %d, b = %d\n", a, b);

    
    printf("\nEnter two numbers again: ");
    scanf("%d %d", &a, &b);

   
    int *p1 = &a;
    int *p2 = &b;
    temp = *p1;
    *p1 = *p2;
    *p2 = temp;
    printf("After swapping (Using Pointers): a = %d, b = %d\n", a, b);

    return 0;
}
