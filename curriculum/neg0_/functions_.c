#include <stdio.h>

void modify_integer(int *val_ptr);

int main(void) {
  int val = 10;
  printf("Initial value: %d\n", val);
  modify_integer(&val);
  printf("Modified value: %d\n", val);
  return 0;
}

void modify_integer(int *val_ptr) { *val_ptr *= 10000; }