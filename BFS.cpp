#include <iostream>
#include <queue>

using namespace std;

const int V = 5;
int adj[V][V];

void addEdge(int u, int v) {
	adj[u][v] = 1;
	adj[v][u] = 1;
}


bool visited[V];

void BFS(int u) {
	queue<int> q;
	visited[u] = true;
	q.push(u);
	
	while(!q.empty()) {
		int u = q.front();
		q.pop();
		cout << u << " ";
		
		for(int v = 0; v < V; v++) {
			if(adj[u][v] == 1 && !visited[v]) {
				visited[v] = true;
				q.push(v);
			}
		}
	}
	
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
	BFS(0);
	
	return 0;
}
