#include <iostream>

using namespace std;

class Node {
	public:
		int vertex;
		Node* next;
};

const int V = 5;
Node* head[V];

void insert(int u, int v) {
	Node* n = new Node;
	n -> vertex = v;
	n -> next = head[u];
	head[u] = n;
}

void addEdge(int u, int v) {
	insert(u , v);
	insert(v, u);
}

void printList() {
	for(int u = 0; u < V; u++) {
		cout << u << "-> ";
		Node* temp = head[u];
		while(temp != NULL) {
			cout << temp -> vertex << " ";
			temp = temp -> next;
		}
		cout << endl;
	}
}

int main() {
	for(int i = 0; i < V; i++) {
		head[i] = NULL;
	}
	addEdge(0, 1);
	addEdge(0, 4);
	addEdge(1, 2);
	addEdge(1, 3);
	addEdge(1, 4);
	addEdge(2, 3);
	addEdge(3, 4);
	
	printList();
	
	return 0;
}
