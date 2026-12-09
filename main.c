#include <stdio.h>

int main() {
  float w , h , BMI;
  scanf ("%f",&BMI);
  BMI = w/(h*h/10000);
  if(BMI < 18,5){
    printf("underweight");
  }else if (18.5 <= BMI < 25){
    printf("normal");
  }else if (25 <= BMI < 30){
    printf("overweight");
  }else if (BMI >= 30){
    printf("obese");
  }
  return 0;
}