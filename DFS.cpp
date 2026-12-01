#include <iostream>
#include <queue>

using namespace std;

const int V = 5;
int adj[V][V];

void addEdge(int u, int v) {
	adj[u][v] = 1;
	adj[v][u] = 1;
}

void DFShelper(int u, bool visited[]) {
	cout << u << " ";
	visited[u] = true;
	for(int v = 0; v < V; v++) {
		if(adj[u][v] == 1 && !visited[v]) {
			DFShelper(v, visited);
		}
	}
}

void DFS() {
	int u = 0;
	bool visited[V] = {false};
	DFShelper(u, visited); 
}

int main() {

	addEdge(0, 1);
	addEdge(0, 4);
	addEdge(1, 2);
	addEdge(1, 3);
	addEdge(1, 4);
	addEdge(2, 3);
	addEdge(3, 4);
	
	//printList();
	//BFS(0);
	DFS();
	
	return 0;
}
