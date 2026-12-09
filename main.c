#include <stdio.h>

int main() {
  float w,h,BMI;
  scanf("%f %f",&BMI,&w,&h);
  BMI = w / ( h / 10000 );
   if (BMI < 18.5) {
    printf("UNDERWEIGHT");
  }else if (BMI < 25) {
    printf("NORMAL");
  }else if (BMI < 30) {
    printf("OVERWEIGHT");
  }else {
    printf("OBESE");
  }
  return 0;
}