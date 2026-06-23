#ifndef BRUTEFORCE_H
#define BRUTEFORCE_H

#include <vector>

void tspBruteForce(const std::vector<std::vector<int>>& G, int n, int v, int dist, int qnt_visitados, std::vector<bool>& visitado, int& melhorDistancia, int origem);

#endif