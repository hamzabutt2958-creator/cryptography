#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>   // strcasecmp på macOS
#include "crypt_lib.h"


static void print_usage(const char *progname) {
    printf("Usage:\n");
    printf("  %s MODE ALGORITHM TEXT [KEY]\n\n", progname);
    printf("Modes:\n");
    printf("  e, encrypt        Encrypt the input text\n");
    printf("  d, decrypt        Decrypt the input text\n\n");
    printf("Algorithms:\n");
    printf("  c, caesar         Caesar cipher\n");
    printf("  v, vigenere       Vigenere cipher\n\n");
    printf("Examples:\n");
    printf("  %s e c HELLO\n", progname);
    printf("  %s decrypt v LQVRRBOFTQJ UGLE\n", progname);
}

int main(int argc, char *argv[]) {
    if (argc < 4) {
        print_usage(argv[0]);
        return 1;
    }

    char *mode = argv[1];
    char *algorithm = argv[2];
    char *text = argv[3];     // vi ændrer denne in-place
    char *key = NULL;

    int is_encrypt =
        (strcasecmp(mode, "e") == 0 ||
         strcasecmp(mode, "encrypt") == 0);
    int is_decrypt =
        (strcasecmp(mode, "d") == 0 ||
         strcasecmp(mode, "decrypt") == 0);

    if (!is_encrypt && !is_decrypt) {
        print_usage(argv[0]);
        return 1;
    }

    int is_caesar =
        (strcasecmp(algorithm, "c") == 0 ||
         strcasecmp(algorithm, "caesar") == 0);
    int is_vigenere =
        (strcasecmp(algorithm, "v") == 0 ||
         strcasecmp(algorithm, "vigenere") == 0);

    if (!is_caesar && !is_vigenere) {
        print_usage(argv[0]);
        return 1;
    }

    if (is_vigenere) {
        if (argc < 5) {
            fprintf(stderr, "Error: Vigenere requires a KEY.\n");
            print_usage(argv[0]);
            return 1;
        }
        key = argv[4];
    }

    if (is_caesar) {
        if (is_encrypt) {
            printf("%s\n", caesar_encrypt(text));
        } else {
            printf("%s\n", caesar_decrypt(text));
        }
    } else { // Vigenere
        if (is_encrypt) {
            printf("%s\n", vigenere_encrypt(text, key));
        } else {
            printf("%s\n", vigenere_decrypt(text, key));
        }
    }

    return 0;
}