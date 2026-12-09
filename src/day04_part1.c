#include <stdio.h>

#define NELEMS(a) (sizeof(a) / sizeof(a[0]))

int numberOfInstructions(char *text, int nElement) {
  int instructions = 1;
  while (instructions <= nElement) {
    for (int index = 0; index < nElement; index++) {
      char character = text[index];

      if (character == '?') {
        continue;
      }

      int lookUpIndex = index % instructions;
      if (character == text[lookUpIndex]) {
        continue;
      } else {
        instructions++;
      }
      return instructions;
    }
  }
  return instructions;
}

int main() {
  char text[] = {'r', 'g', 'b', 'r', 'g', 'b', 'r', 'g', 'b', 'r'};

  int nInstruction = numberOfInstructions(text, NELEMS(text));
  printf("%d", nInstruction);
}
