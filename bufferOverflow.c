#include <stdio.h>
#include <string.h>

// Passing a pointer in the argument makes
// it an array of character AKA a string
void vulnerable_function(char *mystring) {
  char buffer[16];              // A 16 Character buffer

  strcpy(buffer, mystring);    // Strcopy does NOT check how large the buffer is
                              // so you can pass a string (char array) into the buffer
  printf("Input Processed: %s\n", buffer);
}
int main(void) {
  char input[100];

  printf("Enter Text: ");
  scanf("%99s", input);

  vulnerable_function(input);
  return 0;
}
