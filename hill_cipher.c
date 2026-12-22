#include <stdio.h>
#include <string.h>

int main() {

    int key[3][3] = {
        {6, 24, 1},
        {13, 16, 10},
        {20, 17, 15}
    };

    char plaintext[100] = "SECURITY";
    int p[3], c[3];

    int len = strlen(plaintext);

    // Add X padding
    while (len % 3 != 0) {
        plaintext[len] = 'X';
        len++;
    }

    plaintext[len] = '\0';

    printf("Plaintext: %s\n", plaintext);

    printf("\nNumerical values:\n");

    for (int i = 0; i < len; i++) {
        printf("%d ", plaintext[i] - 'A');
    }

    printf("\n\nCiphertext: ");

    // Process blocks of 3 letters
    for (int i = 0; i < len; i += 3) {

        // Convert letters to numbers
        for (int j = 0; j < 3; j++) {
            p[j] = plaintext[i + j] - 'A';
        }

        // Matrix multiplication
        for (int row = 0; row < 3; row++) {

            c[row] = 0;

            for (int col = 0; col < 3; col++) {
                c[row] += key[row][col] * p[col];
            }

            // Modulo 26
            c[row] = c[row] % 26;
        }

        // Convert numbers to characters
        for (int j = 0; j < 3; j++) {
            printf("%c", c[j] + 'A');
        }
    }

    printf("\n");

    return 0;
}
