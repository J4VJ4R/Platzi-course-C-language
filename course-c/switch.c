#include <stdio.h>

int main(){
  int option = 3;
  printf("Welcome to Bar the fortune\n");
  printf("Choose your drink:\n");
  printf("1. Beer1\n");
  printf("2. Beer2\n");
  printf("3. Whiskey\n");
  switch (option)
  {
  case 1:
    /* code */
    printf("You have chosen Beer1\n");
    break;
  case 2:
    /* code */
    printf("You have chosen Beer2\n");
    break;
  case 3:
    /* code */
    printf("You have chosen Whiskey\n");
    break;  
  default:
    printf("Invalid option\n");
    break;
  }
}