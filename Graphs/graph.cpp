#include <bits/stdc++.h>
#include <iostream>
#include <unordered_map>

using namespace std;
typedef vector<int> vector_of_edges;

typedef vector<vector_of_edges> vector_of_vertex;
typedef unordered_map<int, vector_of_edges> graph;

typedef vector<int> visited_vertex;
graph dummyGraph() {
  vector_of_vertex edges = {{1, 2}, {1, 3}, {1, 4}, {2, 5},
                            {2, 6}, {3, 6}, {4, 5}};

  graph g;

  for (auto &edge : edges) {
    int u = edge[0], v = edge[1];
    g[u].push_back(v); // directed edge u -> v
                       // if you want UNDIRECTED graph, also add:
                       // g[v].push_back(u);
  }

  return g;
}
void dfs(graph &g) {
  graph visited, not_visted;
  typedef vector<int> nv;

  not_visted = g;
}
int main() {

  graph g = dummyGraph();

  // print adjacency list
  for (auto &p : g) {
    cout << p.first << " -> ";
    for (int v : p.second)
      cout << v << " ";
    cout << "\n";
  }
  dfs(g);
  return 0;
}
