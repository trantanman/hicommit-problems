#include <stdio.h>

int main() {
  int d, m, y;
  1 <= m <= 12;
  scanf("%d %d %d", &d, &m, &y);
  if ( y%400==0 || y%4==0 && y%100!=0 ){
    if (m==1,3,5,7,8,10,12 && m<=31 || m==4,6,9,11 && m <=30){
      if (m==2 && m<=29){
        printf("VALID");
      }
    }
  }else if(m==1,3,5,7,8,10,12 && m<=31 || m==4,6,9,11 && m <=30){
    else if (m==2 && m<=28){
      printf("VALID");}
    }
  else {
    printf ("INVALID");
  }
  return 0;
}