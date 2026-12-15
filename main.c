#include <stdio.h>
  int main() {
  int m , d ,y ,nn ;
  1 <= m <= 12 ;
  scanf (" %d %d %d", &m ,&d ,&y);
    if (m<1||m>12||d<1||y<1){
      printf("INVALID");
      return 0;
    }if (y%400==0 || y%4==0 && y%100!=0) nn==1;
     else nn == 0;
     if (m == 2 && nn == 1){
       if (d>29){
         printf("INVALID");
    return 0;
         
       }
     }
  }