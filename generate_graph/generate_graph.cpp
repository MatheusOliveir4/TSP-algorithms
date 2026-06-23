#include <iostream>
#include <vector>
#include "grafos.h"

using namespace std;

vector<vector<int>> gerarGrafo(int n) {
    vector<vector<int>> G(n, vector<int>(n, 0));

    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            int peso = rand() % 100 + 1; 
            G[i][j] = peso;
            G[j][i] = peso;
        }
    }

    return G;
}

vector<vector<vector<int>>> grafos;

void inicializarGrafos() {
    srand(42);

    grafos.push_back(gerarGrafo(5));
    grafos.push_back(gerarGrafo(7));
    grafos.push_back(gerarGrafo(9));
    grafos.push_back(gerarGrafo(10));
    grafos.push_back(gerarGrafo(11));
    grafos.push_back(gerarGrafo(12));
}

void printGrafo(const vector<vector<int>>& G) {
    for (const auto& linha : G) {
        for (int peso : linha) {
            cout << peso << "\t";
        }
        cout << endl;
    }
}
