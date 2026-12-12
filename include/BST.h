#ifndef BST_H
#define BST_H
#include <string>
using namespace std;
class BST{
	private:
		struct Node{
		string name;
		Node* left;
		Node* right;
		Node(const string& artifactName){
		name = artifactName;
		left = nullptr;
		right = nullptr;
		}
	};
	Node* root;
	Node* insert(Node* node, const string& name);
	bool search(Node* node, const string& name) const;
	Node* remove(Node* node, const string& name);
	Node* findMin(Node* node) const;
	void displayInOrder(Node* node) const;
	void destroy(Node* node);
	public:
	BST();
	~BST();
	void insert(const string& name);
	bool search(const string& name) const;
	void remove(const string& name);
	void displayInOrder() const;
	bool isEmpty() const;
	};
#endif
