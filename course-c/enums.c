#include <stdio.h>

enum Day{
  SUNDAY,
  MONDAY,
  TUESDAY,
  WEDNESDAY,
  THURSDAY,
  FRIDAY,
  SATURDAY
};

int main(){
  enum Day today = MONDAY;
  printf("Day number: %d", today+1);
  return 0;
}