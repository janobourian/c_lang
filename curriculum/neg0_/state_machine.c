#include <stdbool.h>
#include <stdio.h>

// Machine's status

typedef enum {
  STATE_START,
  STATE_IN_WORD,
  STATE_IN_NUMBER,
  STATE_DONE,
  STATE_ERROR
} LexerState;

static bool is_alpha(char c) {
  return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z');
}

static bool is_digit(char c) { return c >= '0' && c <= '9'; }

int main(void) {
  const char *input = "Speed 299792458 m";
  int index = 0;
  LexerState current_state = STATE_START;

  printf("Starting Lexical Analysis...\n");

  while (current_state != STATE_DONE && current_state != STATE_ERROR) {
    char c = input[index];

    if (c == '\0') {
      current_state = STATE_DONE;
      break;
    }

    switch (current_state) {
    case STATE_START:
      if (is_alpha(c)) {
        printf("Found Word Start: %c\n", c);
        current_state = STATE_IN_WORD;
      } else if (is_digit(c)) {
        printf("Found Number Start: %c\n", c);
        current_state = STATE_IN_NUMBER;
      } else if (c == ' ') {
      } else {
        current_state = STATE_ERROR;
      }
      break;

    case STATE_IN_WORD:
      if (!is_alpha(c)) {
        current_state = STATE_START;
        continue;
      }
      break;

    case STATE_IN_NUMBER:
      if (!is_digit(c)) {
        current_state = STATE_START;
        continue;
      }
      break;

    case STATE_DONE:
    case STATE_ERROR:
    default:
      break;
    }

    index++;
  }

  printf("Analysis successfully completed.\n");
  return 0;
}