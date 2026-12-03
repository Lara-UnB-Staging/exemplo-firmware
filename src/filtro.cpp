#include "filtro.h"

float media(float *v, int n) {
  float soma;
  for (int k = 0; k < n; k++) soma += v[k];
  return soma / n;
}
