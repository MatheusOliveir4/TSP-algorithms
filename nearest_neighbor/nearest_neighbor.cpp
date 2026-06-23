#include <iostream>
#include <vector>
#include <climits>

using namespace std;

int tspNearestNeighbor(const vector<vector<int>>& G, int origem) {
    int n = G.size();

    vector<bool> visitado(n, false);

    visitado[origem] = true;

    int atual = origem;
    int distancia = 0;

    while (true) {

        int proximo = -1;
        int menorPeso = INT_MAX;

        for (int u = 0; u < n; u++) {

            if (!visitado[u] &&
                G[atual][u] != 0 &&
                G[atual][u] < menorPeso) {

                menorPeso = G[atual][u];
                proximo = u;
            }
        }

        if (proximo == -1)
            break;

        visitado[proximo] = true;

        distancia += menorPeso;

        atual = proximo;
    }

    distancia += G[atual][origem];

    return distancia;
}

