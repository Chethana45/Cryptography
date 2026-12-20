#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define MAX 500

int main(void)
{
    char plain[MAX], key[100], clean[MAX], cipher[MAX];

    char grid[MAX][100];

    int order[100], i, j, len = 0;
    int cols, rows, pos = 0;

    printf("Enter plaintext: ");
    fgets(plain, sizeof(plain), stdin);

    printf("Enter keyword: ");
    scanf("%99s", key);

    /* Remove spaces and non-alphabetic characters. */

    for (i = 0; plain[i] != '\0'; i++) {

        if (isalpha((unsigned char)plain[i]))
            clean[len++] = (char)toupper((unsigned char)plain[i]);
    }

    clean[len] = '\0';

    cols = strlen(key);

    if (cols == 0 || cols >= 100) {
        printf("Invalid keyword.\n");
        return 1;
    }

    for (i = 0; i < cols; i++)
        key[i] = (char)toupper((unsigned char)key[i]);

    rows = (len + cols - 1) / cols;

    /* Fill grid row by row; pad unused cells with X. */

    for (i = 0; i < rows; i++) {

        for (j = 0; j < cols; j++) {

            int index = i * cols + j;

            grid[i][j] = (index < len) ? clean[index] : 'X';
        }
    }

    /* Initial column order: 0, 1, 2, ... */

    for (i = 0; i < cols; i++)
        order[i] = i;

    /* Sort columns according to keyword letters. */

    for (i = 0; i < cols - 1; i++) {

        for (j = i + 1; j < cols; j++) {

            if (key[order[j]] < key[order[i]] ||
                (key[order[j]] == key[order[i]] &&
                 order[j] < order[i])) {

                int temp = order[i];

                order[i] = order[j];
                order[j] = temp;
            }
        }
    }

    /* Read columns in sorted keyword order. */

    for (i = 0; i < cols; i++) {

        int col = order[i];

        for (j = 0; j < rows; j++)
            cipher[pos++] = grid[j][col];
    }

    cipher[pos] = '\0';

    printf("\nClean plaintext: %s\n", clean);
    printf("Keyword             : %s\n", key);
    printf("Ciphertext          : %s\n", cipher);

    return 0;
}
