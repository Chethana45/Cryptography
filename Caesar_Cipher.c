#include <stdio.h>
#include <string.h>

void caesarEncrypt(char text[], int key) {
    int i;
    key = ((key % 26) + 26) % 26;

    for (i = 0; text[i] != '\0'; i++) {
        if (text[i] >= 'A' && text[i] <= 'Z') {
            text[i] = (char)('A' +
                (text[i] - 'A' + key) % 26);
        }
        else if (text[i] >= 'a' && text[i] <= 'z') {
            text[i] = (char)('a' +
                (text[i] - 'a' + key) % 26);
        }
    }
}

void caesarDecrypt(char text[], int key) {
    int i;
    key = ((key % 26) + 26) % 26;

    for (i = 0; text[i] != '\0'; i++) {
        if (text[i] >= 'A' && text[i] <= 'Z') {
            text[i] = (char)('A' +
                (text[i] - 'A' - key + 26) % 26);
        }
        else if (text[i] >= 'a' && text[i] <= 'z') {
            text[i] = (char)('a' +
                (text[i] - 'a' - key + 26) % 26);
        }
    }
}

int main(void) {
    char message[500];
    char encrypted[500];
    int key;

    printf("Enter a message: ");

    if (fgets(message, sizeof(message), stdin) == NULL) {
        return 1;
    }

    message[strcspn(message, "\n")] = '\0';

    printf("Enter the key (integer): ");

    if (scanf("%d", &key) != 1) {
        printf("Invalid key.\n");
        return 1;
    }

    strcpy(encrypted, message);

    caesarEncrypt(encrypted, key);

    printf("\nPlaintext : %s\n", message);
    printf("Ciphertext: %s\n", encrypted);

    caesarDecrypt(encrypted, key);

    printf("Decrypted : %s\n", encrypted);

    return 0;
}
