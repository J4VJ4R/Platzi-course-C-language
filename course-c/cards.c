#include <stdio.h>

enum Cards{
  SPADE = 10,
  HEART = 20,
  DIAMOND = 30,
  CLUB = 40
};

int main(){
  enum Cards myCard = SPADE;
  printf("Card value: %d\n", myCard);
  return 0;
}