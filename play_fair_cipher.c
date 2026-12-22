#include <stdio.h>
#include <string.h>
#include <ctype.h>

char matrix[5][5];

// Create Playfair matrix
void createMatrix(char key[]) {
    char used[26] = {0};
    char alphabet[] = "ABCDEFGHIKLMNOPQRSTUVWXYZ";
    char temp[26];
    int k = 0;

    // Insert unique key letters
    for (int i = 0; key[i] != '\0'; i++) {
        char c = toupper(key[i]);

        if (c == 'J')
            c = 'I';

        if (c >= 'A' && c <= 'Z' && !used[c - 'A']) {
            used[c - 'A'] = 1;
            temp[k++] = c;
        }
    }

    // Insert remaining alphabet letters
    for (int i = 0; alphabet[i] != '\0'; i++) {
        char c = alphabet[i];

        if (!used[c - 'A']) {
            used[c - 'A'] = 1;
            temp[k++] = c;
        }
    }

    // Fill matrix
    k = 0;
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            matrix[i][j] = temp[k++];
        }
    }
}

// Find character position
void findPosition(char c, int *r, int *col) {
    if (c == 'J')
        c = 'I';

    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            if (matrix[i][j] == c) {
                *r = i;
                *col = j;
                return;
            }
        }
    }
}

// Encrypt plaintext
void encrypt(char text[]) {
    char clean[200], prepared[200];
    int n = 0, p = 0;

    // Remove spaces and convert to uppercase
    for (int i = 0; text[i] != '\0'; i++) {
        if (isalpha((unsigned char)text[i])) {
            char c = toupper((unsigned char)text[i]);

            if (c == 'J')
                c = 'I';

            clean[n++] = c;
        }
    }
    clean[n] = '\0';

    // Prepare pairs
    for (int i = 0; i < n; ) {
        char first = clean[i++];
        prepared[p++] = first;

        if (i < n && clean[i] == first) {
            prepared[p++] = 'X';
        } else if (i < n) {
            prepared[p++] = clean[i++];
        } else {
            prepared[p++] = 'X';
        }
    }

    prepared[p] = '\0';

    printf("\nPrepared text: %s", prepared);
    printf("\nCiphertext: ");

    // Encrypt pairs
    for (int i = 0; i < p; i += 2) {
        int r1, c1, r2, c2;

        findPosition(prepared[i], &r1, &c1);
        findPosition(prepared[i + 1], &r2, &c2);

        if (r1 == r2) {
            // Same row
            printf("%c%c",
                matrix[r1][(c1 + 1) % 5],
                matrix[r2][(c2 + 1) % 5]);
        }
        else if (c1 == c2) {
            // Same column
            printf("%c%c",
                matrix[(r1 + 1) % 5][c1],
                matrix[(r2 + 1) % 5][c2]);
        }
        else {
            // Rectangle rule
            printf("%c%c",
                matrix[r1][c2],
                matrix[r2][c1]);
        }
    }

    printf("\n");
}

int main() {
    char key[] = "CYBERSECURITY";
    char plaintext[] = "ATTACK AT DAWN";

    createMatrix(key);

    printf("Playfair Matrix:\n");

    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            printf("%c ", matrix[i][j]);
        }
        printf("\n");
    }

    printf("\nPlaintext: %s\n", plaintext);

    encrypt(plaintext);

    return 0;
}
