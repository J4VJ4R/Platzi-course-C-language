#include <stdio.h>
int option = 0; // Cambiado de 0 a 1 para mostrar Comidas
int main()
{
  if (option == 0)
  {
    printf("Bebidas\n");
    printf("1. Agua\n");
    printf("2. Refresco\n");
    printf("3. Jugo\n");
    option = 2;
    {
      if (option == 1)
      {
        printf("Has elegido Agua\n");
      }
      else if (option == 2)
      {
        printf("Has elegido Refresco\n");
      }
      else if (option == 3)
      {
        printf("Has elegido Jugo\n");
      }
      else
      {
        printf("Opcion no valida\n");
      }
    }
  }
  else if (option == 1)
  {
    printf("Comidas\n");
    printf("1. Hamburguesa\n");
    printf("2. Pizza\n");
    printf("3. Ensalada\n");
    if (option == 1)
    {
      printf("Has elegido Hamburguesa\n");
    }
    else if (option == 2)
    {
      printf("Has elegido Pizza\n");
    }
    else if (option == 3)
    {
      printf("Has elegido Ensalada\n");
    }
  }
  else
  {
    printf("Opcion no valida\n");
  }
}