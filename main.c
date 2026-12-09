#include <stdio.h>

int main() {
  int Kwh;tongtien;
  scanf("%f,&Kwh");

    if (Kwh <=50){
      tongtien = Kwh * 1678;
    }else if (Kwh <=100){
       tongtien = Kwh * 1678 +(Kwh-50) *1734;
    }else if (Kwh <=200){
       tongtien = Kwh * 1678 +(Kwh-50) * 1734 + (Kwh-100) * 2014;
    }else if (Kwh <=300){
       tongtien = Kwh * 1678 +(Kwh-50) * 1734 + (Kwh-100) * 2014 + (Kwh-200) *2536;
    }else if (Kwh <=400){
       tongtien = Kwh * 1678 +(Kwh-50) * 1734 + (Kwh-100) * 2014 + (Kwh-200) * 2536 + (Kwh-300) * =2834;
    }else{
       tongtien = Kwh * 1678 +(Kwh-50) * 1734 + (Kwh-100) * 2014 + (Kwh-200) * 2536 + (Kwh-300) * =2834 + (Kwh-400) * =2927;
    }
  printf(" %f",tongtien);
  return 0;
}