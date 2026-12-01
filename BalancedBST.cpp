#include <iostream>
#include <queue>

using namespace std;

class Node {
	public:
		int data;
		Node* right;
		Node* left;
		
		Node(int data) : data(data), right(NULL), left(NULL) {
			
		}
};


Node* insert(Node* root, int val) {
	if(root == NULL) return new Node(val);
	if(val < root -> data) {
		root -> left = insert(root -> left, val);
	}
	else {
		root -> right = insert(root -> right, val);
	}
	return root;
}

Node* create(int arr[], int n) {
	Node* root = NULL;
	int i;
	for(i = 0; i < n; i++) {
		root = insert(root, arr[i]);
	}
	return root;
}

void inorderTraversal(Node* root) {
	if(root == NULL) return;
	inorderTraversal(root -> left);
	cout << root -> data << " ";
	inorderTraversal(root -> right);
}

bool search(Node* root, int key) {
	if(root == NULL) return false;
	if(root -> data == key) return true;
	if(key < root -> data) {
		return search(root -> left, key);
	}
	else {
		return search(root ->right, key);
	}
}

Node* getIS(Node* root) {
	while(root != NULL && root -> left != NULL) {
		root = root -> left;
	}
	return root;
}

Node* delNode(Node* root, int val) {
	if(root == NULL) return NULL;
	if(val < root -> data) {
		root -> left = delNode(root -> left, val);
	}
	else if(val > root -> data) {
		root -> right = delNode(root -> right, val);
	}
	else {
		if(root -> left == NULL) {
			Node* temp = root -> right;
			delete root;
			return temp;
		}
		else if(root -> right == NULL) {
			Node* temp = root -> left;
			delete root;
			return temp;
		}
		else {
			Node* IS = getIS(root -> right);
			root -> data = IS -> data;
			root -> right = delNode(root -> right, IS -> data);
		}
	}
	return root;
}

int countNodes(Node* root) {
	if(root == NULL) return 0;
	return 1 + countNodes(root -> left) + countNodes(root -> right);
}

void storeInOrder(Node* root, int arr[], int& idx) {
	if(root == NULL) return;
	storeInOrder(root -> left, arr, idx);
	arr[idx++] = root -> data;
	storeInOrder(root -> right, arr, idx);
}

Node* buildBalancedTree(int arr[], int start, int end){
	if(start > end) return NULL;
	int mid = start + (end - start) / 2;
	Node* root = new Node(arr[mid]);
	
	root -> left = buildBalancedTree(arr, start, mid - 1);
	root -> right = buildBalancedTree(arr, mid + 1, end);
	
	return root;
}

Node* buildBalancedBST(Node* root) {
	int n = countNodes(root);
	if(n == 0) return NULL;
	int* arr = new int[n];
	int idx = 0;
	storeInOrder(root, arr, idx);
	
	Node* balanced = buildBalancedTree(arr, 0, n - 1);
	delete[] arr;
	return balanced;
}
void printLevelOrder ( Node * root) {
	if(root == NULL) return;
	queue<Node*> q;
	q.push(root);
	while(!q.empty()) {
		Node* curr = q.front();
		q.pop();
		
		cout << curr -> data << " ";
		if(curr -> left) q.push(curr -> left);
		if(curr -> right) q.push(curr -> right);
	}
}


int main() {
	
	
	return 0;
}
