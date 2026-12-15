#include <stdio.h>
  int main() {
  int m , d ,y ;
  1 <= m <= 12 ;
  scanf (" %d %d %d", &m ,&d ,&y);
  if (y%400==0 || y%4==0 && y%100!=0){
    if (m==1, 3, 5, 7, 8, 10, 12 && d <== 31 || m==4, 6, 9, 11 && d<==30){
      if (m==2 || d<=29){
        printf("VALID");
      }
    }
  }else{
    printf("INVALID");
  }
   

  return 0;
}