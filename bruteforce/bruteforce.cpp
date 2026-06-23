#include <iostream>
#include <vector>
#include <climits>

using namespace std;

void tspBruteForce(const vector<vector<int>>& G, int n, int v, int dist, int qnt_visitados, vector<bool>& visitado, int& melhorDistancia, int origem) {
    if (qnt_visitados == n) {

        int dist_total = dist + G[v][origem];

        if (dist_total < melhorDistancia)
            melhorDistancia = dist_total;

        return;
    }

    for (int u = 0; u < n; u++) {

        if (!visitado[u] && G[v][u] != 0) {

            visitado[u] = true;
            tspBruteForce(G, n, u, dist + G[v][u], qnt_visitados + 1, visitado, melhorDistancia, origem);
            visitado[u] = false;
        }
    }
}
