#include <inttypes.h>
#include <stdint.h>
#include <stdio.h>

int64_t factorial(int n) {
  if (n <= 0)
    return 1;
  else
    return n * factorial(n - 1);
}

int main(void) {
  int64_t value = factorial(10);
  printf("The factorial is %" PRId64 "\n", value);
  return 0;
}
