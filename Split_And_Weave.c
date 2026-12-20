#include <stdio.h>
#include <string.h>

#define MAX 500
#define MAXCOL 50

void split_columns(const char text[], int n,
                   char columns[][MAX])
{
    int len = strlen(text);

    int rows = (len + n - 1) / n;

    int col, row;

    for (col = 0; col < n; col++) {

        int k = 0;

        for (row = 0; row < rows; row++) {

            int index = row * n + col;

            if (index < len)
                columns[col][k++] = text[index];
        }

        columns[col][k] = '\0';
    }
}

void weave(char columns[][MAX], int n, char result[])
{
    int col, row, maxRows = 0, k = 0;

    /* Find the maximum length among all columns. */

    for (col = 0; col < n; col++) {

        int currentLength = strlen(columns[col]);

        if (currentLength > maxRows)
            maxRows = currentLength;
    }

    /* Rebuild the original row by row. */

    for (row = 0; row < maxRows; row++) {

        for (col = 0; col < n; col++) {

            if (row < (int)strlen(columns[col]))
                result[k++] = columns[col][row];
        }
    }

    result[k] = '\0';
}

int main(void)
{
    char text[MAX] = "ABCDEFGHIJ";

    char columns[MAXCOL][MAX];

    char reconstructed[MAX];

    int n = 3, i;

    if (n <= 0 || n > MAXCOL) {
        printf("Invalid number of columns.\n");
        return 1;
    }

    split_columns(text, n, columns);

    printf("Original string: %s\n", text);

    printf("Column slices : ");

    for (i = 0; i < n; i++)
        printf("%s ", columns[i]);

    weave(columns, n, reconstructed);

    printf("\nReconstructed : %s\n", reconstructed);

    printf("Same as input : %s\n",
           strcmp(text, reconstructed) == 0 ? "Yes" : "No");

    return 0;
}
