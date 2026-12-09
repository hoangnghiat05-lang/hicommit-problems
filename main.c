#include <stdio.h>

int main() {
  float d;
  scanf ("%f",&d);
  if( d <= 1 ){
    tien = 1 * 15000
  }else if( 1 < d <= 5 ){
    tien = 1 * 15000 + ( d - 1 ) * 13000
  }else ( d > 5 ){
    tien = 1 * 15000 + 4 * 13000 + (d-5) * 11000
  }
  printf ("%f",&d);
  return 0;
}