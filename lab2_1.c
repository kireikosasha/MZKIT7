#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <stdbool.h>

int main()
{
  double const R = 1.0;
  double x, y;
  
  printf("Уведіть x та y: ");
  scanf_s("%lf %lf", &x, &y);

  const bool
  rectangle_condition = (fabs(x) <= 1 && y >= 0 && y <= 1),
  circle_condition = (x * x + y * y) < (R * R),
  result = rectangle_condition && circle_condition;

  printf("Точка %s заштрихованій області\n", result ? "належить" : "не належить");

  return 0;
  
}