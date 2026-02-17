#include <stdbool.h>
#include <stdio.h>

#define LIMIT 2000000

int main() {
  bool isPrime[LIMIT];

  // Ban đầu giả sử tất cả là nguyên tố
  for (int i = 0; i < LIMIT; i++)
    isPrime[i] = true;

  isPrime[0] = false;
  isPrime[1] = false;

  // Sàng
  for (int i = 2; i * i < LIMIT; i++) {
    if (isPrime[i]) {
      for (int j = i * i; j < LIMIT; j += i) {
        isPrime[j] = false;
      }
    }
  }

  long long sum = 0;

  for (int i = 2; i < LIMIT; i++) {
    if (isPrime[i])
      sum += i;
  }

  printf("Sum = %lld\n", sum);
  return 0;
}
