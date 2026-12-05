//CS 1121 - Final Project
//Monster Kingdom Game Map
//Hudson Prigge
//V01045694
#include <iostream>
#include "include/Graph.h"
using namespace std;
int main(){
	Graph kingdom;
	kingdom.addLocation("Village");
	kingdom.addLocation("Forest");
	kingdom.addLocation("Castle");
	kingdom.addLocation("Cavern");
	kingdom.addLocation("Bridge");
	kingdom.addLocation("Mountain");
	kingdom.addLocation("Bay");
	kingdom.addLocation("Dungeon");
	kingdom.addLocation("Swamp");
	kingdom.addPath(0, 1);
	kingdom.addPath(0, 2);
	kingdom.addPath(1, 3);
	kingdom.addPath(1, 4);
	kingdom.addPath(2, 4);
	kingdom.addPath(2, 5);
	kingdom.addPath(3, 6);
	kingdom.addPath(4, 6);
	kingdom.addPath(4, 7);
	kingdom.addPath(5, 7);
	kingdom.addPath(1, 8);
	kingdom.addPath(6, 8);
	cout << "==================================" << endl;
	cout << " MONSTER KINGDOM GAME " << endl;
	cout << "==================================" << endl;
	cout << "\nKingdom Map:\n";
	kingdom.displayMap();
	cout << "\nDepth-First Search from Village:\n";
	kingdom.DFS(0);
	cout << "\nShortest path from Village to Dungeon:\n";
	kingdom.BFS(0, 7);
	cout << "\nShortest path from Swamp to Castle:\n";
	kingdom.BFS(8, 2);
	return 0;
}
