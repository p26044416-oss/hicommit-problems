#include <stdio.h>

int main() {
  int n, i = 2, nguyento = 1;
  scanf("%d", &n);
  if(n < 2) {
    nguyento = 0;
  } else {
    while (i * i <= n) {
      if(n % i == 0) {
        nguyen to = 0;
        break;
      }
      i++;
    }
  }
  if(nguyento == 1) {
    printf("YES");
  } else {
    printf("NO");
  }
  return 0;
}