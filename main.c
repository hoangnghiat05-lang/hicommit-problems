#include <stdio.h>
  int main() {
    {
  int m , d ,y ;
  1 <= m <= 12 ;
  scanf (" %d %d %d", &m ,&d ,&y);
  if (y%400==0 || y%4==0 && y%100!=0){
      if (m==2 || d==29){
        printf("VALID");
      }
    }
  }else if (m==1 || m==3 || m==5 || m==7 || m==8 || m=10 || m=12){
    if ( d > 31)
  }
    printf("INVALID");{
      
    }else
   {
    printf("VALID");
  }
   

  return 0;
}