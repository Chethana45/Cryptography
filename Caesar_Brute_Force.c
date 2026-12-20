#include <stdio.h>
#include <string.h>

void decryptCaesar(const char cipher[],
                   char plain[], int key) {
    int i;

    for (i = 0; cipher[i] != '\0'; i++) {

        if (cipher[i] >= 'A' && cipher[i] <= 'Z') {
            plain[i] = (char)('A' +
                (cipher[i] - 'A' - key + 26) % 26);
        }
        else if (cipher[i] >= 'a' && cipher[i] <= 'z') {
            plain[i] = (char)('a' +
                (cipher[i] - 'a' - key + 26) % 26);
        }
        else {
            plain[i] = cipher[i];
        }
    }

    plain[i] = '\0';
}

int main(void) {
    char ciphertext[500];
    char candidate[500];
    int key;

    printf("Enter ciphertext: ");

    if (fgets(ciphertext, sizeof(ciphertext), stdin) == NULL) {
        return 1;
    }

    ciphertext[strcspn(ciphertext, "\n")] = '\0';

    printf("\nBrute-force results:\n");

    for (key = 0; key < 26; key++) {
        decryptCaesar(ciphertext, candidate, key);

        printf("Key %2d: %s\n", key, candidate);
    }

    return 0;
}
