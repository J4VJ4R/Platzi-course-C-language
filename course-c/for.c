#include <stdio.h>

int i = 1;
int main(){
  for(i = 1; i <= 10; i++){ // Cambiado de 1 a 4 para terminar el ciclo
    printf("Counter: %d\n", i);
  }
  printf("End of for\n");
}