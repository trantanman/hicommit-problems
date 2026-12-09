#include <stdio.h>

int main() {
  float d , tienxe;
  scanf ("%f %f", &d, &tienxe);
  if (d <= 1){
    tienxe = d * 15000;
  }else if (1 < d && d <= 5){
    tienxe = 1 × 15000 + (d − 1) × 13000;
  }else{
    tienxe = 1 × 15000 + 4 × 13000 + (d − 5) × 11000;
  } printf ("%f",tienxe);
  return 0;
}