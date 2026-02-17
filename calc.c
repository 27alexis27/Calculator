#include <stdio.h>

int main(void) {
  float n1;
  float n2;
  char type;
  float resultat;

  printf("number to calcul: ");
  scanf("%f", &n1);

  do {
    printf("type (+ - / *): ");
    scanf("%s", &type);
  } while (type != '+' && type != '-' && type != '/' && type != '*');

  printf("number to calcul2: ");
  scanf("%f", &n2);

  if (type == '+') {
    resultat = n1 + n2;
    printf("%f + %f = %.2f\n", n1, n2, resultat);
  } else if (type == '-') {
    resultat = n1 - n2;
    printf("%f - %f = %.2f\n", n1, n2, resultat);
  } else if (type == '*') {
    resultat = n1 * n2;
    printf("%f.1 * %f = %.2f\n", n1, n2, resultat);
  } else if (type == '/') {
    resultat = n1 / n2;
    printf("%f / %f = %.2f\n", n1, n2, resultat);
  }

  return 0;
}