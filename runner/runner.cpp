#include <iostream>
#include <chrono>
#include "../generate_graph/grafos.h"
#include "../bruteforce/bruteforce.h"
#include "../nearest_neighbor/nearest_neighbor.h"

using namespace std;
using namespace std::chrono;

int main() {

    inicializarGrafos(); 

    for (int i = 0; i < grafos.size(); i++) {

        auto& G = grafos[i];
        int n = G.size();

        cout << "\nGrafo com " << n << " vertices\n";

        int melhorDistancia = INT_MAX;
        std::vector<bool> visitado(n, false);

        auto start1 = high_resolution_clock::now();
        tspBruteForce(G, n, 0, 0, 1, visitado, melhorDistancia, 0);
        auto end1 = high_resolution_clock::now();

        cout << "Brute Force: "
             << duration_cast<microseconds>(end1 - start1).count()
             << " mc | Dist: " << melhorDistancia << endl;

        auto start2 = high_resolution_clock::now();
        int distNN = tspNearestNeighbor(G, 0);
        auto end2 = high_resolution_clock::now();

        cout << "Nearest Neighbor: "
             << duration_cast<microseconds>(end2 - start2).count()
             << " mc | Dist: " << distNN << endl;
    }

    return 0;
}