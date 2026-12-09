#include <stdio.h>

int main() {
  float w,h,BMI;
  scanf("%if %if",&h,&w,&BMI);
  BMI = w / ( h / 10000 );
   if (BMI < 18.5) {
    printf("UNDERWEIGHT");
  }else if ( BMI >= 18.5 && BMI < 25) {
    printf("NORMAL");
  }else if ( BMI >= 25 && BMI < 30) {
    printf("OVERWEIGHT");
  }else {
    printf("OBESE");
  }
  return 0;
}