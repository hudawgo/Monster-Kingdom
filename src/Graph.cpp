#include "../include/Graph.h"
#include <iostream>
using namespace std;
void Graph::addLocation(const string& name){
	locations.push_back(name);
	adjacencyList.push_back(vector<int>());
}
void Graph::addPath(int from, int to){
	if(from < 0 || to < 0 || from >= (int)locations.size() || to >= (int)locations.size()){
		cout << "Invalid location!" << endl;
		return;
	}
	adjacencyList[from].push_back(to);
	adjacencyList[to].push_back(from);
}
void Graph::displayMap() const{
	for(int i = 0; i < (int)locations.size(); i++){
		cout << i << ". " << locations[i] << " connects to: ";
		for(int neighbor : adjacencyList[i]){
			cout << locations[neighbor] << " ";
		}
		cout << endl;
	}
}
void Graph::dfsHelper(int vertex, vector<bool>& visited) const{
	visited[vertex] = true;
	cout << locations[vertex] << endl;
	for(int neighbor : adjacencyList[vertex]){
		if(!visited[neighbor]){
			dfsHelper(neighbor, visited);
		}
	}
}
void Graph::DFS(int start) const{
	if(start < 0 || start >= (int)locations.size()){
		cout << "Invalid starting location!" << endl;
		return;
	}
	vector<bool> visited(locations.size(), false);
	dfsHelper(start, visited);
}
