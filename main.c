#include <stdio.h>

int main() {
  int n;
  long long p=0;
  if (scanf("%d", &n) == 1){
    for (int i = 1; i <= n; i++)
    p = p + i;
  }
  printf ("%d" , p);
  return 0;
}