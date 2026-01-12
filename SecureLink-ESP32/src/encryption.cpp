#include "encryption.h"
#include "hwcrypto/aes.h"

void encrypt_message(uint8_t * plain_text, uint8_t * key, uint8_t * output) {
    esp_aes_context ctx;
    esp_aes_init(&ctx);
    esp_aes_setkey(&ctx, key, 256);
    esp_aes_crypt_ecb(&ctx, ESP_AES_ENCRYPT, plain_text, output);
    esp_aes_free(&ctx);
}

void decrypt_message(uint8_t * cipher_text, uint8_t * key, uint8_t * output) {
    esp_aes_context ctx;
    esp_aes_init(&ctx);
    esp_aes_setkey(&ctx, key, 256);
    esp_aes_crypt_ecb(&ctx, ESP_AES_DECRYPT, cipher_text, output);
    esp_aes_free(&ctx);
}