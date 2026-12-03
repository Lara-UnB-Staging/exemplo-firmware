/**
 * @file filtro.h
 * @brief Filtros simples para suavizar as leituras do sensor.
 */
#pragma once

/**
 * @brief Calcula a média de um vetor de leituras.
 * @param v Vetor com as leituras, em volts.
 * @param n Quantidade de leituras no vetor (maior que zero).
 * @return Média das leituras, em volts; 0 se n for 0.
 */
float media(const float *v, int n);
