#include <bits/stdc++.h>
#include <unordered_map>
using namespace std;

// ================== Typedefs for common structures ==================

// A simple list of integers
typedef vector<int> VectorInt;

// A 2D list (matrix) of integers
typedef vector<VectorInt> VectorVectorInt;

// A list of boolean values (often used for visited arrays in graphs)
typedef vector<bool> VectorBool;

// A 2D list (matrix) of boolean values (e.g., adjacency matrix representation)
typedef vector<VectorBool> VectorVectorBool;

// An unordered set of integers (fast lookup of unique integers)
typedef unordered_set<int> UnorderedSetInt;

// A map from int → int (e.g., storing weights or counts)
typedef unordered_map<int, int> UnorderedMapIntInt;

// A map from int → (map of int → int)
// Useful for weighted adjacency list (u → (v → weight))
typedef unordered_map<int, UnorderedMapIntInt> UnorderedMapIntToMap;

// A map from int → set of integers
// Useful for unweighted adjacency list (u → {v1, v2, v3})
typedef unordered_map<int, UnorderedSetInt> UnorderedMapIntToSet;

// A pair of (number of vertices, edge list)
// Example: (5, {{1,2},{2,3}})
typedef pair<int, VectorVectorInt> GraphPair;

typedef pair<int, unordered_set<int>> DirectedGraphPair;
// ====================================================================
typedef unordered_map<int, int> edgesWeight;

typedef unordered_map<int, edgesWeight> vertexMap;

typedef unordered_map<int, vertexMap> graphMap;

#define forn(i, n) for (int i = 0; i < n; i++)

VectorInt inputVectorInt() {
  int n;
  cin >> n;
  VectorInt vertex(n);
  for (int i = 0; i < n; i++) {
    cin >> vertex[i];
  }
  return vertex;
}

void printVectorInt(VectorInt vertex) {
  int n = vertex.size();
  for (int i = 0; i < n; i++) {
    cout << vertex[i] << "\t";
  }
  cout << "\n";
  vertex[0] = 10; // modifies local copy only
}

void makeAdjMatrix_UnDirected_UnWeighted(GraphPair &graph) {
  int vertex = graph.first;
  VectorVectorInt edges = graph.second;
  VectorVectorBool adj_matrix(vertex, VectorBool(vertex, false));
  for (auto edge : edges) {
    int u = edge[0];
    int v = edge[1];
    adj_matrix[u][v] = true;
    adj_matrix[v][u] = true; // undirected graph
  }
  for (int i = 0; i < vertex; i++) {
    cout << "Row " << i << ": ";
    for (int j = 0; j < vertex; j++) {
      cout << adj_matrix[i][j] << " ";
    }
    cout << endl;
  }
}

void makeAdjMatrix_UnDirected_Weighted(graphMap &graph) {
  int number_of_vertex = graph.size();
  int number_of_edges = graph.size();
  pair<int, vector<vector<int>>> adj_list;
  for (int index = 0; index < number_of_vertex; index++) {
    for (int edge = 0; edge < number_of_edges; edge++) {
    }
  }
}
void makeAdjMatrix_Directed_UnWeighted(GraphPair &graph) {
  int vertex = graph.first;
  VectorVectorInt edges = graph.second;
  VectorVectorBool adj_matrix(vertex, VectorBool(vertex, false));
  for (auto edge : edges) {
    int u = edge[0];
    int v = edge[1];
    adj_matrix[u][v] = true;
  }
  for (int i = 0; i < vertex; i++) {
    cout << "Row " << i << ": ";
    for (int j = 0; j < vertex; j++) {
      cout << adj_matrix[i][j] << " ";
    }
    cout << endl;
  }
}
void makeAdjMatrix_Directed_Weighted(GraphPair &graph) {
  int vertex = graph.first;
  VectorVectorInt edges = graph.second;
  VectorVectorBool adj_matrix(vertex, VectorBool(vertex, false));
  for (auto edge : edges) {
    int u = edge[0];
    int v = edge[1];
    adj_matrix[u][v] = edge[1];
  }
  for (int i = 0; i < vertex; i++) {
    cout << "Row " << i << ": ";
    for (int j = 0; j < vertex; j++) {
      cout << adj_matrix[i][j] << " ";
    }
    cout << endl;
  }
}
void makeAdjList(GraphPair &graph) {
  int vertex = graph.first;
  VectorVectorInt edges = graph.second;
  UnorderedMapIntToSet adj_list;
  for (auto edge : edges) {
    int u = edge[0];
    int v = edge[1];
    adj_list[u].insert(v);
    adj_list[v].insert(u); // undirected graph
  }
  for (auto &[key, value] : adj_list) {
    cout << "Vertex " << key << ": ";
    for (auto nbr : value) {
      cout << nbr << " ";
    }
    cout << endl;
  }
}
void makeAdjListUndirectedWeighted(GraphPair &graph) {
  int vertex = graph.first;
  VectorVectorInt edges = graph.second;
  UnorderedMapIntToSet adj_list;
  for (auto edge : edges) {
    int u = edge[0];
    int v = edge[1];
    adj_list[u].insert(v);
    // adj_list[v].insert(u); // undirected graph
  }
  for (auto &[key, value] : adj_list) {
    cout << "Vertex " << key << ": ";
    for (auto nbr : value) {
      cout << nbr << " ";
    }
    cout << endl;
  }
}

void makeAdjListDirectedUnWeighted(GraphPair &graph) {
  int vertex = graph.first;
  VectorVectorInt edges = graph.second;
  UnorderedMapIntToSet adj_list;
  for (auto edge : edges) {
    int u = edge[0];
    int v = edge[1];
    adj_list[u].insert(v);
    adj_list[v].insert(u); // undirected graph
  }
  for (auto &[key, value] : adj_list) {
    cout << "Vertex " << key << ": ";
    for (auto nbr : value) {
      cout << nbr << " ";
    }
    cout << endl;
  }
}
void makeAdjListDirectedWeighted(GraphPair &graph) {
  int vertex = graph.first;
  VectorVectorInt edges = graph.second;
  UnorderedMapIntToSet adj_list;
  for (auto edge : edges) {
    int u = edge[0];
    int v = edge[1];
    adj_list[u].insert(v);
    //    adj_list[v].insert(u); // undirected graph
  }
  for (auto &[key, value] : adj_list) {
    cout << "Vertex " << key << ": ";
    for (auto nbr : value) {
      cout << nbr << " ";
    }
    cout << endl;
  }
}
void convertToAdjList(VectorVectorBool &adj_matrix) {
  //
}

void convertToAdjMatrix(UnorderedMapIntToSet &adj_list) {}

void convertToAdjMatrix(UnorderedMapIntToMap &adj_list) {
  //
}

GraphPair dummyGraph() {
  int v = 7;
  VectorVectorInt edges({{1, 2}, {1, 3}, {1, 4}, {2, 5}});
  return {v, edges};
}

void solve() {
  GraphPair graph1 = dummyGraph();
  makeAdjMatrix_UnDirected_UnWeighted(graph1);
  makeAdjList(graph1);
}

int main() { solve(); }
