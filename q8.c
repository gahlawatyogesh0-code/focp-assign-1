#include <stdio.h>

int main() {
    int n, i;
    int first = 0, second = 1, next;

    printf("Enter the number of terms: ");
    scanf("%d", &n);

    printf("Fibonacci Series: ");

    for (i = 1; i <= n; i++) {
        printf("%d ", first);
        next = first + second;  // next term is sum of previous two
        first = second;         // update first
        second = next;          // update second
    }

    printf("\n");
    return 0;
}
