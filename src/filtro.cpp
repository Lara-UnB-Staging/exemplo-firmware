/**
 * @file filtro.cpp
 * @brief Implementação dos filtros declarados em filtro.h.
 */
#include "filtro.h"

float media(const float *v, int n) {
  if (n <= 0) {
    return 0.0f;
  }
  float soma = 0.0f;
  for (int k = 0; k < n; k++) {
    soma += v[k];
  }
  return soma / n;
}
