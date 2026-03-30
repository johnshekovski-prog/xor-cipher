#include <stdio.h>
#include <string.h>
#include <stdlib.h>

char* xor_cipher(const char *text, unsigned char key) {
    int len = strlen(text);

    char *result = malloc(len + 1);

    if (result == NULL) {
        printf("Memory allocation failed!\n");
        exit(EXIT_FAILURE);
    }

    for (int i = 0; i < len; i++) {
        result[i] = text[i] ^ key;
    }

    result[len] = '\0';
    return result;
}

void print_hex(const char *text) {
    for (int i = 0; text[i] != '\0'; i++) {
        printf("%02X ", (unsigned char)text[i]);
    }
    printf("\n");
}

int main() {
    char data[] = "Secret";
    unsigned char key = 'K';

    char *encrypted = xor_cipher(data, key);

    printf("Encrypted (HEX): ");
    print_hex(encrypted);

    char *decrypted = xor_cipher(encrypted, key);

    printf("Decrypted: %s\n", decrypted);

    free(encrypted);
    free(decrypted);

    return EXIT_SUCCESS;
}