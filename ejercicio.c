#include <stdio.h>
float calcularPromedio(float  *vector, int tamaño);
int main()
{ 

float notass[5]={6,7,7.5,6.5,8};
int tamaño=5;
for (int i= 0; i<5; i++)  
  {
    printf("%.2f" ,notass[i]);
  }

    calcularPromedio (notass,tamaño);


}