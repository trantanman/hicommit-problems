#include <stdio.h>

int main() {
  double d , tienxe = 0;
  scanf ("%lf", &d);

  if (d <= 1){
    tienxe = d * 15000;
  }else if (1 < d && d <= 5){
    tienxe = 1 * 15000 + (d − 1) * 13000;
  }else{
    tienxe = 1 * 15000 + 4 * 13000 + (d − 5) * 11000;
  } printf ("%d",(int)tienxe);
  return 0;
}