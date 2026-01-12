#ifndef ENCRYPTION_H
#define ENCRYPTION_H

#include <Arduino.h>

void encrypt_message(uint8_t * plain_text, uint8_t * key, uint8_t * output);
void decrypt_message(uint8_t * cipher_text, uint8_t * key, uint8_t * output);

#endif