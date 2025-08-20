#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
struct Edge {
    int source, destination, weight;
};
class DisjointSet {
    vector<int> parent, rank;
public:
    DisjointSet(int n) {
        parent.resize(n);
        rank.resize(n);
        for (int i = 0; i < n; ++i) {
            parent[i] = i;
            rank[i] = 0;
        }
    }
    int find(int x) {
        if (parent[x] != x)
            parent[x] = find(parent[x]);
        return parent[x];
    }
    void Union(int x, int y) {
        int rootX = find(x);
        int rootY = find(y);
        if (rootX == rootY) return;
        if (rank[rootX] < rank[rootY])
            parent[rootX] = rootY;
        else if (rank[rootX] > rank[rootY])
            parent[rootY] = rootX;
        else {
            parent[rootY] = rootX;
            rank[rootX]++;
        }
    }
};
bool compareEdges(const Edge &a, const Edge &b) {
    return a.weight < b.weight;
}
void kruskalMST(vector<Edge> &edges, int numVertices) {
    sort(edges.begin(), edges.end(), compareEdges);
    DisjointSet ds(numVertices);
    cout << "Minimum Spanning Tree:\n";
    for (Edge edge : edges) {
        int sourceRoot = ds.find(edge.source);
        int destRoot = ds.find(edge.destination);
        if (sourceRoot != destRoot) {
            cout << "Edge: " << edge.source << " - " << edge.destination << " Weight: " << edge.weight << endl;
            ds.Union(sourceRoot, destRoot);
        }
    }
}

int main() {
    vector<Edge> edges = {
        {0, 1, 2},
        {0, 2, 3},
        {1, 2, 1},
        {1, 3, 4},
        {2, 3, 5}
    };
    int numVertices = 4; // Number of vertices in the graph
    kruskalMST(edges, numVertices);
    return 0;
}
