#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

uint64_t byteArrayToInt(uint8_t _array[8]) {
  return __builtin_bswap64((uint64_t)(*(uint64_t *)(_array)));
}

void byteArrayToDoubleInt(uint8_t _array[16], uint64_t *_a, uint64_t *_b) {
  *_a = byteArrayToInt(_array);
  *_b = byteArrayToInt(&_array[8]);
}

int main() {
  char aux[50];
  uint8_t string_val[8] = {0xdc, 0xe0, 0xa3, 0x3b, 0x4b, 0xb2, 0xd8, 0xd5};
  /* uint8_t double_string_val[16] = {0xbf, 0xcf, 0xad, 0x04, 0x3e, 0x35, 0x2d,
   * 0xda, 0xf9, 0x2f, 0x00, 0x2b, 0xe8, 0x77, 0xd4, 0xc7}; */

  uint8_t double_string_val[16] = {0x24, 0x50, 0x2F, 0xCC, 0x29, 0xFB,
                                   0xB8, 0xE7, 0x0A, 0x3B, 0x54, 0x8F,
                                   0x33, 0xD6, 0x0C, 0x11};
  int testeArray[100];

  int val = 999999999;
  float val2 = 110.6789;

  /* sprintf(string_val, "%.3f", val2); */
  sprintf(aux, "Teste sprintf: %016lX", byteArrayToInt(string_val));
  printf("%s\n", aux);

  uint64_t a, b;
  byteArrayToDoubleInt(double_string_val, &a, &b);
  sprintf(aux, "Teste sprintf: %016lX%016lX", a, b);
  printf("%s\n", aux);

  sprintf(aux, "Certo sprintf: %016lX%016lX", 0x24502FCC29FBB8E7, 0x0A3B548F33D60C11);
  printf("%s\n", aux);

  printf("Array length: %ld", sizeof(testeArray) / sizeof(testeArray[0]));

  return 1;
}
