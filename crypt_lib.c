#include "crypt_lib.h"
#include <string.h>
#include <ctype.h>

char *caesar_encrypt(char *plaintext) {
    for (char *p = plaintext; *p != '\0'; ++p) {
        if (*p >= 'A' && *p <= 'Z') {
            *p = 'A' + ((*p - 'A' + CAESAR_SHIFT) % 26);
        }
    }
    return plaintext;
}

char *caesar_decrypt(char *ciphertext) {
    for (char *p = ciphertext; *p != '\0'; ++p) {
        if (*p >= 'A' && *p <= 'Z') {
            *p = 'A' + ((*p - 'A' - CAESAR_SHIFT + 26) % 26);
        }
    }
    return ciphertext;
}

char *vigenere_encrypt(char *plaintext, char *key) {
    size_t keylen = strlen(key);
    size_t j = 0; // position in key

    for (size_t i = 0; plaintext[i] != '\0'; ++i) {
        if (plaintext[i] >= 'A' && plaintext[i] <= 'Z') {
            int shift = key[j % keylen] - 'A';
            plaintext[i] = 'A' +
                ((plaintext[i] - 'A' + shift) % 26);
            j++;
        }
    }
    return plaintext;
}

char *vigenere_decrypt(char *ciphertext, char *key) {
    size_t keylen = strlen(key);
    size_t j = 0; // position in key

    for (size_t i = 0; ciphertext[i] != '\0'; ++i) {
        if (ciphertext[i] >= 'A' && ciphertext[i] <= 'Z') {
            int shift = key[j % keylen] - 'A';
            ciphertext[i] = 'A' +
                ((ciphertext[i] - 'A' - shift + 26) % 26);
            j++;
        }
    }
    return ciphertext;
}
