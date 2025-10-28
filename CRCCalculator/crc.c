/*
 * The width of the CRC calculation and result.
 * Modify the typedef for a 16 or 32-bit CRC standard.
 */
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

typedef uint8_t CRC_t;

CRC_t crcTable[256];
#define WIDTH (8 * sizeof(CRC_t))
#define TOPBIT (1 << (WIDTH - 1))
#define POLYNOMIAL 0x07

// https://barrgroup.com/blog/crc-series-part-3-crc-implementation-code-cc
void crcInit(void) {
  CRC_t remainder;

  // Compute the remainder of each possible dividend.
  for (int dividend = 0; dividend < 256; ++dividend) {
    // Start with the dividend followed by zeros.
    remainder = dividend << (WIDTH - 8);
    // Perform modulo-2 division, a bit at a time.
    for (uint8_t bit = 8; bit > 0; --bit) {
      // Try to divide the current data bit.
      if (remainder & TOPBIT) {
        remainder = (remainder << 1) ^ POLYNOMIAL;
      } else {
        remainder = (remainder << 1);
      }
    }

    // Store the result into the table.
    crcTable[dividend] = remainder;
  }
}

CRC_t crcFast(uint8_t const message[], int nBytes) {
  uint8_t data;
  CRC_t remainder = 0;

  // Divide the message by the polynomial, a byte at a time.
  for (int byte = 0; byte < nBytes; ++byte) {
    data = message[byte] ^ (remainder >> (WIDTH - 8));
    remainder = crcTable[data] ^ (remainder << 8);
  }

  // The final remainder is the CRC.
  return (remainder);
}

int main(int argc, char *argv[]) {
  crcInit();
  // uint8_t message[] = {'<', 1, 9, 0, 0, 0x00, 0x00, 0x80, '>'};
  // uint8_t message[] = {'<', 0x01, 9, 0x10, 0, '<', 0x01, '>', '>'};
  // [60 5 12 0 14 20 56 102 22 50 170 62 31 ]
  // uint8_t message[] = {60, 5, 12, 0, 14, 20, 56, 102, 22, 50, 170, 62, 31};
  uint8_t message[] = {60, 5, 12, 0, 147, 24, 56, 102, 22, 50, 170, 62, 207};
  size_t len = sizeof(message) / sizeof(uint8_t);

  for (int i = 0; i < 1; i++) {
    CRC_t crcValue = crcFast(message, len);
    printf("CRC: 0x%X | %ld\n", crcValue, len);
  }

  return EXIT_SUCCESS;
}
