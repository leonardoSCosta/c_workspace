#include <stdint.h>
#include <stdio.h>
#include <unistd.h>

uint8_t toIndex(int16_t _value) {
  while (_value < 0) {
    _value = 90 + _value;
    if (_value > 0)
      break;
  }
  while (_value >= 90) {
    _value = _value - 90;
    if (_value < 90)
      break;
  }
  return _value;
}

int main(int argc, char *argv[]) {
  int16_t currentLEDIndex = -1, _start = 0, _end = 89, _speed = 2, _dir = -1;

  while (1) {
    if (currentLEDIndex == -1) {
      currentLEDIndex = _start;
    }
    currentLEDIndex = _dir * _speed + currentLEDIndex;

    if (toIndex(currentLEDIndex) == _start) {
      currentLEDIndex = _start;
    }
    printf("Index: %d/%d\n", toIndex(currentLEDIndex), currentLEDIndex);
    char dummy;
    scanf("%c", &dummy);
  }
  return 0;
}
