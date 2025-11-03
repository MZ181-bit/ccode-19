#include <stdio.h>
int main() {
  int binary = 1011;
  int decimal = 0, base = 1, rem;
  int temp = binary;
  while (temp > 0) {
    rem = temp % 10;
    decimal += rem * base;
    base = base * 2;
    temp = temp / 10;
  }
  int gray = decimal ^ (decimal >> 1);
  printf("Decimal = %d\n", decimal);
  printf("Gray Code = %d\n", gray);
  return 0;
}
