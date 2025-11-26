#pragma once
/**
 * @file crypt_lib.h
 * @brief Caesar og Vigenère-kryptering for store bogstaver (A-Z).
 */

#ifndef CAESAR_SHIFT
#define CAESAR_SHIFT 3  /**< Fast shift til Caesar. */
#endif

/**
 * @brief Krypter streng in-place med Caesar.
 *
 * Kun A–Z ændres, andre tegn lades som de er.
 * @param plaintext Teksten der skal krypteres (kun A–Z).
 * @return Samme pointer som plaintext.
 */
char *caesar_encrypt(char *plaintext);

/**
 * @brief Dekrypter streng in-place med Caesar.
 *
 * @param ciphertext Teksten der skal dekrypteres (kun A–Z).
 * @return Samme pointer som ciphertext.
 */
char *caesar_decrypt(char *ciphertext);

/**
 * @brief Krypter streng in-place med Vigenère.
 *
 * @param plaintext Tekst (A–Z, ingen mellemrum) der krypteres.
 * @param key Nøgle (A–Z), gentages/trunkeres efter behov.
 * @return Samme pointer som plaintext.
 */
char *vigenere_encrypt(char *plaintext, char *key);

/**
 * @brief Dekrypter streng in-place med Vigenère.
 *
 * @param ciphertext Krypteret tekst.
 * @param key Nøgle der blev brugt ved kryptering.
 * @return Samme pointer som ciphertext.
 */
char *vigenere_decrypt(char *ciphertext, char *key);
