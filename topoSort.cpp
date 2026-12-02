#include <iostream>
#include <queue>

using namespace std;

const int V = 5;
int adj[V][V];

void addEdge(int u, int v) {
	adj[u][v] = 1;
}


void topoSort() {
	int indegree[V] = {0};
	for(int u = 0; u < V; u++) {
		for(int v = 0; v < V; v++) {
			if(adj[u][v] == 1) indegree[v]++;
		}
	}
	queue<int> q;
	for(int u = 0; u < V; u++) {
		if(indegree[u] == 0) {
			q.push(u); 
		}		
	}
	int count = 0;
	while(!q.empty()) {
		int u = q.front();
		q.pop();
		cout << u << " ";
		count++;
		
		for(int v = 0; v < V; v++) {
			if(adj[u][v] == 1) {
				indegree[v]--;
				if(indegree[v] == 0) q.push(v);
			}
		}
	}
	cout << endl;
	if(count != V) cout << "Graph has a cycle, no topological Order!" << endl;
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
