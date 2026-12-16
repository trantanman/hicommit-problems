#include <stdio.h>

int main() {
  int i , n , tong = 0;
  scanf ("%d", &n);
  do {
    n = n/(10+i);
    tong = n + i;
  }while (n>0);
  printf ("%d", tong);
  return 0;
}