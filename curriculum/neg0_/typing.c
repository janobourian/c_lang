#include <stdio.h>

int main(void) {
  int choice = 0;

  printf("=== Engineering Converter ===\n");
  printf("1. Temperature (C -> F, K)\n");
  printf("2. Length (m -> ft, in)\n");
  printf("3. Weight (kg -> lb)\n");
  printf("Select option: ");

  scanf("%d", &choice);

  int c;
  while ((c = getchar()) != '\n' && c != EOF) {
  };

  char text[256];
  printf("Insert a long text: ");
  if (fgets(text, sizeof(text), stdin) != NULL) {
    printf("%s", text);
  }

  printf("%d\n", choice);
  printf("%p\n", &choice);

  return 0;
}