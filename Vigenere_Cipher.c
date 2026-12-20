#include <stdio.h>
#include <string.h>
#include <ctype.h>

void vigenere(char text[], const char key[], int decode)
{
    int i, keyIndex = 0;
    int keyLength = strlen(key);

    if (keyLength == 0) {
        printf("Error: keyword cannot be empty.\n");
        return;
    }

    for (i = 0; text[i] != '\0'; i++) {

        if (isalpha((unsigned char)text[i])) {

            int base = isupper((unsigned char)text[i]) ? 'A' : 'a';

            int p = toupper((unsigned char)text[i]) - 'A';

            int k = toupper((unsigned char)key[keyIndex % keyLength]) - 'A';

            int value;

            if (decode)
                value = (p - k + 26) % 26;
            else
                value = (p + k) % 26;

            text[i] = (char)(base + value);

            keyIndex++;
        }

        /* Spaces and punctuation remain unchanged. */
    }
}

int main(void)
{
    char ciphertext[] = "LXFOPVEFRNHR";
    char key[] = "LEMON";

    printf("Ciphertext : %s\n", ciphertext);
    printf("Keyword     : %s\n", key);

    vigenere(ciphertext, key, 1);

    printf("Decrypted : %s\n", ciphertext);

    /* Encrypt again to verify the result. */

    vigenere(ciphertext, key, 0);

    printf("Encrypted : %s\n", ciphertext);

    return 0;
}
