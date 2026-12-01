#include <iostream>
#include <queue>

using namespace std;

class Node {
	public:
		int key;
		Node* left;
		Node* right;
		int height;
		Node(int key) : key(key), left(NULL), right(NULL), height(1) {
			
		}
};

int max(int a, int b) {
	return a > b ? a : b;
}

int getHeight(Node* n) {
	if(n == NULL) return 0;
	return n -> height;
}

int getBF(Node* n) {
	if(n == NULL) return 0;
	
	return getHeight(n -> left) - getHeight(n -> right);
}

void updateHeight(Node* n) {
	n -> height =  1 + max(getHeight(n -> left), getHeight(n -> right));
}

Node* rightRotate(Node* y) {
	Node* x = y -> left;
	Node* t2 = x -> right;
	
	x -> right = y;
	y -> left = t2;
	
	updateHeight(y);
	updateHeight(x);
	
	return x;
}

Node* leftRotate(Node* x) {
	Node* y =  x -> right;
	Node* t2 = y -> left;
	
	y -> left = x;
	x -> right = t2;
	
	updateHeight(x);
	updateHeight(y);
	
	return y;
}

Node* insert(Node *root, int key) {
	if(root == NULL) return new Node(key);
	if(key < root -> key) {
		root -> left = insert(root -> left, key);
	}
	else if(key > root -> key) {
		root -> right = insert(root -> right, key);
	}
	updateHeight(root);
	int bf = getBF(root);
	
	//LL
	if(bf > 1 && key < root -> left -> key) {
		return rightRotate(root);
	}
	//RR
	if(bf < -1 && key > root -> right -> key) {
		return leftRotate(root);
	}
	//LR
	if(bf > 1 && key > root -> left -> key) {
		root -> left = leftRotate(root -> left);
		return rightRotate(root);
	}
	//RL
	if(bf < -1 && key < root -> right -> key) {
		root -> right = rightRotate(root -> right);
		return leftRotate(root);
	}
	
	return root;
}

void preOrder(Node* root) {
	if(root == NULL) return;
	cout << root -> key<< " ";
	preOrder(root -> left);
	preOrder(root -> right);
	
}
Node* getIS(Node* root) {
	while(root != NULL && root -> left != NULL) {
		root = root -> left;
	}
	return root;
}

Node* delNode(Node* root, int key) {
	if(root == NULL) return NULL;
	if(key < root -> key) {
		root -> left = delNode(root -> left, key);
	}
	else if(key > root -> key) {
		root -> right = delNode(root -> right, key);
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
			root -> key = IS -> key;
			root -> right = delNode(root -> right, IS -> key);
		}
	}
	
	updateHeight(root);
	int bf = getBF(root);
	
		if(bf > 1 && getBF(root -> left) >= 0) {
		return rightRotate(root);
	}
	//RR
	if(bf < -1 && getBF(root -> right) <= 0) {
		return leftRotate(root);
	}
	//LR
	if(bf > 1 && getBF(root -> left) < 0) {
		root -> left = leftRotate(root -> left);
		return rightRotate(root);
	}
	//RL
	if(bf < -1 && getBF(root -> right) > 0) {
		root -> right = rightRotate(root -> right);
		return leftRotate(root);
	}
	
	return root;
}

bool search(Node* root, int key) {
	if(root == NULL) return false;
	if(root -> key == key) return true;
	if(key < root -> key) {
		return search(root -> left, key);
	}
	else{
		return search(root -> right, key);
	}
}

Node* minValueNode(Node* root) {
	while(root -> left != NULL) 
		root = root -> left;
		
	return root;
}


int main() {
		Node* root = NULL;
		root = insert(root, 1);
		root = insert(root, 2);
		root = insert(root, 4);
		root = insert(root, 5);
		root = insert(root, 6);
		root = insert(root, 3);
		
		preOrder(root);
	
	return 0;
}
