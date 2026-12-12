#include "../include/BST.h"
#include <iostream>
using namespace std;
BST::BST(){
	root = nullptr;
}
BST::~BST(){
	destroy(root);
}
void BST::destroy(Node* node){
	if(node != nullptr){
		destroy(node->left);
		destroy(node->right);
		delete node;
	}
}
BST::Node* BST::insert(Node* node, const string& name){
	if(node == nullptr){
		return new Node(name);
	}
	if(name < node->name){
		node->left = insert(node->left, name);
	}
	else if(name > node->name){
		node->right = insert(node->right, name);
	}
	return node;
}
void BST::insert(const string& name){
	root = insert(root, name);
}
bool BST::search(Node* node, const string& name) const{
	if(node == nullptr){
		return false;
	}
	if(name == node->name){
		return true;
	}
	if(name < node->name){
		return search(node->left, name);
	}
	return search(node->right, name);
}
bool BST::search(const string& name) const{
	return search(root, name);
}
BST::Node* BST::findMin(Node* node) const{
	while(node != nullptr && node->left != nullptr){
	node = node->left;
	}
	return node;
}
BST::Node* BST::remove(Node* node, const string& name){
	if(node == nullptr){
		return nullptr;
	}
	if(name < node->name){
		node->left = remove(node->left, name);
	}
	else if(name > node->name){
		node->right = remove(node->right, name);
	}
	else{
		if(node->left == nullptr && node->right == nullptr){
			delete node;
			return nullptr;
		}
		else if(node->left == nullptr){
			Node* temp = node->right;
			delete node;
			return temp;
		}
		else if(node->right == nullptr){
			Node* temp = node->left;
			delete node;
			return temp;
		}
		else{
		Node* temp = findMin(node->right);
		node->name = temp->name;
		node->right = remove(node->right, temp->name);
		}
	}
	return node;
}
void BST::remove(const string& name){
	root = remove(root, name);
}
void BST::displayInOrder(Node* node) const{
	if(node != nullptr){
		displayInOrder(node->left);
		cout << node->name << endl;
		displayInOrder(node->right);
	}
}
void BST::displayInOrder() const{
	if(root == nullptr){
	cout << "Inventory is empty!" << endl;
	return;
	}
	cout << "\nInventory Items:\n";
	displayInOrder(root);
}
bool BST::isEmpty() const{
	return root == nullptr;
}
