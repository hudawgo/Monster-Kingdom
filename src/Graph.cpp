#include "../include/Graph.h"
#include <queue>
#include <algorithm>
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
void Graph::BFS(int start, int destination) const{
	int size = locations.size(); 
	if(start < 0 || destination < 0 || start >= size || destination >= size){
		cout << "Invalid location!" << endl;
		return;
	}
	vector<bool> visited(size, false);
	vector<int> parent(size, -1); 
	queue<int> q;
	visited[start] = true;
	q.push(start);
	while(!q.empty()){
		int current = q.front();
		q.pop();
		if(current == destination){
			break;
		}
		for(int neighbor : adjacencyList[current]){
			if(!visited[neighbor]){
				visited[neighbor] = true;
				parent[neighbor] = current; 
				q.push(neighbor);
			}
		}
	}
	if(!visited[destination]){ 
		cout << "No path exists!" << endl;
		return;
	}
	vector<int> path;
	for(int current = destination; current != -1; current = parent[current]){
		path.push_back(current);
	}
	reverse(path.begin(), path.end());
	cout << "Shortest path: ";
	for(int i = 0; i < (int)path.size(); i++){
		cout << locations[path[i]]; 
		if(i < (int)path.size() - 1){
			cout << " -> ";
		}
	}
	cout << "\nTotal steps: " << path.size() - 1 << endl;
}
bool Graph::isConnected(int from, int to) const{
	if(from < 0 || to < 0 || from >= (int)locations.size() || to >= (int)locations.size()){
		return false;
	}
	for(int neighbor : adjacencyList[from]){
		if(neighbor == to){
			return true;
		}
	}
	return false;
}
void Graph::displayNeighbors(int location) const{
	if(location < 0 || location >= (int)locations.size()){
		cout << "Invalid location!" << endl;
		return;
	}
	cout << "Available destinations:" << endl;
	for(int neighbor : adjacencyList[location]){
		cout << neighbor << ". " << locations[neighbor] << endl;
	}
}
