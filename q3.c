#include <stdio.h>

int main() {
    int a, b, result;

    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);

    result = a + (~b + 1);   

    printf("The result of %d - %d is %d\n", a, b, result);

    return 0;
}
