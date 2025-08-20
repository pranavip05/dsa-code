#include <iostream>
#include <vector>
#include <queue>

using namespace std;
bool isConnected(vector<vector<int>>& graph, int start) {
    vector<bool> visited(graph.size(), false);
    queue<int> q;
    q.push(start);
    visited[start] = true;

    while (!q.empty()) {
        int current = q.front();
        q.pop();
        for (int neighbor : graph[current]) {
            if (!visited[neighbor]) {
                q.push(neighbor);
                visited[neighbor] = true;
            }
        }
    }

    for (bool v : visited) {
        if (!v) return false;
    }
    return true;
}

int main() {
    int numvertices;
    cout<<"enter the number of vertices:";
    cin>>numvertices;
    vector<vector<int>>graph(numvertices);
    cout<<"enter the adjecency list for each vertex:\n";
    for(int i=0;i<numvertices;++i){
        cout<<"enter the number of adjecency for vertex"<<i<<":";
        int numadjacent;
        cin>>numadjacent;
        cout<<"enter the adjacent vertex for vertex"<<i<<":";
        for(int j=0;j<numadjacent;++i){
            int adjacentvertex;
            cin>>adjacentvertex;
            graph[i].push_back(adjacentvertex);

        }
    }
    int startvertex;
    cout<<"enter the starting vertex:";
    cin>>startvertex;
        bool connected = isConnected(graph,startvertex);
    if (connected)
        cout << "The graph is connected.\n";
    else
        cout << "The graph is not connected.\n";

    return 0;
}
