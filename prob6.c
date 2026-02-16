#include <stdio.h>

int sum_of_square_difference(int n) {
  long long sum_of_squares = 0;
  long long sum = 0;

  for (long long i = 1; i <= n; i++) {
    sum_of_squares += i * i;
    sum += i;
  }
  long long square_of_sum = sum * sum;

  return square_of_sum - sum_of_squares;
}

int main() {
  int n = 100;
  long long result = sum_of_square_difference(n);
  printf("Result is %lld\n", result);
}
