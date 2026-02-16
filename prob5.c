#include <stdio.h>

int gcd(int a, int b) {
  if (b == 0) {
    return a;
  } else {
    return gcd(b, a % b);
  }
}
int lcm(int n) {
  int ans = 1;
  for (int i = 1; i < n; i++) {
    ans = (ans * i) / gcd(ans, i);
  }
  return ans;
}

int main() {
  int n = 20;
  printf("%d\n", lcm(n));
  return 0;
}
