#include <iostream>
#include <queue>

using namespace std;

const int V = 5;
int adj[V][V];

void addEdge(int u, int v) {
	adj[u][v] = 1;
	adj[v][u] = 1;
}


bool hasCycle(int u, bool visited[], int parent) {
	visited[u] = true;
	for(int v = 0; v < V; v++) {
		if(adj[u][v] == 1) {
			if(!visited[v]) {
				if(hasCycle(v, visited, u)) return true;
			}
			else if(v != parent) return true;
		}
	}
	return false;
}


int main() {

	addEdge(0, 1);
	addEdge(1, 2);
	addEdge(2, 0);
	addEdge(1, 3);
	addEdge(2, 4);

	
	//printList();
	//BFS(0);
//	DFS();
	bool vis[V] = {false};
	cout << hasCycle(0, vis, -1);
	
	return 0;
}
