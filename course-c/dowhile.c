#include <stdio.h>

int main(){
  int counter = 20;
  do{ // Cambiado de 1 a 4 para terminar el ciclo
    printf("Counter: %d\n", counter);
    counter--;
  } while (counter > 10);
  printf("End of do while\n");
}