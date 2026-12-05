#ifndef GRAPH_H
#define GRAPH_H

#include <string>
#include <vector>
class Graph{
private:
	std::vector<std::string> locations;
	std::vector<std::vector<int>> adjacencyList; void dfsHelper(int vertex,
	std::vector<bool>& visited) const;
public:
	void addLocation(const std::string& name);
	void addPath(int from, int to);
	void displayMap() const;
	void DFS(int start) const;
	void BFS(int start, int destination) const;
	bool isConnected(int from, int to) const;
	void displayNeighbors(int location) const;
};
#endif
