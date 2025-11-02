#include <stdio.h>

int main() {
    int rows, i, j;

    printf("Enter number of rows: ");
    scanf("%d", &rows);

    for (i = 1; i <= rows; i++) {
        // Left half of pyramid
        for (j = 1; j <= i; j++) {
            printf("%d", j % 2);  // print 0 or 1 alternately
        }

        printf(" ");  // space between left and right sides

        // Right half of pyramid
        for (j = 1; j <= i; j++) {
            printf("%d", j % 2);
        }

        printf("\n"); // move to next line
    }

    return 0;
}
