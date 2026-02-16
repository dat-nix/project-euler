#include <stdio.h>

int main() {
  long long prev = 1;
  long long curr = 2;
  long long sum = 0;

  while (prev <= 4000000) {
    if (prev % 2 == 0) {
      sum += prev;
    }

    long long next = prev + curr;
    prev = curr;
    curr = next;
  }

  printf("Sum is %lld\n", sum);
  return 0;
}
