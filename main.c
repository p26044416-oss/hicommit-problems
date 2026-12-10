#include <stdio.h>

int main() {
  int k;
  scanf("%d", &k);
  long long Tong_tien_dien;
  if(k<=50){
    Tong_tien_dien = k * 1678;
    printf("%lld", Tong_tien_dien);
  }else if(k<=100){
    Tong_tien_dien = k * 1734;
    printf("%lld", Tong_tien_dien);
  }else if(k<=200){
    Tong_tien_dien = k * 2014;
    printf("%lld", Tong_tien_dien);
  }else if(k<=300){
    Tong_tien_dien = k * 2536;
    printf("%lld", Tong_tien_dien);
  }else if(k<=400){
    Tong_tien_dien = k * 2536;
    printf("%lld", Tong_tien_dien);
  }else{
    Tong_tien_dien = 2927LL * (k - 400);
    printf("%lld", Tong_tien_dien);
  }
  return 0;
}