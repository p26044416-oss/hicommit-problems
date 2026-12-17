#include <stdio.h>

int main() {
  float dtb;
  scanf("%.1f", &dtb);
  if(dtb >= 9.0 && dtb <= 10.0){
    printf("A");
  } else if(dtb >= 8.0 && dtb <= 8.9) {
    printf("B+");
  } else if(dtb >= 7.0 && dtb <= 7.9 ) {
    printf("B");
  } else if(dtb >= 6.0 && dtb <= 6.9) {
    printf("C+");
  } else if(dtb >= 5.0 && dtb <= 5.9) {
    printf("C");
  } else if(dtb >= 4.0 && dtb <= 4.9) {
    printf("D");
  } else {
    printf("F");
  }
  return 0;
}