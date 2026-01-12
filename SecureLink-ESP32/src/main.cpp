#include <Arduino.h>
#include "encryption.h"

void setup() {
    Serial.begin(115200);

    uint8_t key[32] = {0x01, 0x02, 0x03, 0x04, 0x05, 0x06, 0x07, 0x08, 0x09, 0x10, 0x11, 0x12, 0x13, 0x14, 0x15, 0x16, 
                       0x17, 0x18, 0x19, 0x20, 0x21, 0x22, 0x23, 0x24, 0x25, 0x26, 0x27, 0x28, 0x29, 0x30, 0x31, 0x32};
    
    uint8_t msg[16] = "GIZLI_VERI_001"; 
    uint8_t encrypted[16];
    uint8_t decrypted[16];

    encrypt_message(msg, key, encrypted);
    Serial.print("Sifreli: ");
    for(int i=0; i<16; i++) Serial.printf("%02x", encrypted[i]);
    Serial.println();

    decrypt_message(encrypted, key, decrypted);
    Serial.print("Cozulmus: ");
    for(int i=0; i<16; i++) Serial.print((char)decrypted[i]);
    Serial.println();
}

void loop() {}