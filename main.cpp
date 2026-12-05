//CS 1121 - Final Project
//Monster Kingdom Game Map
//Hudson Prigge
//V01045694
#include <limits>
#include "include/Stack.h"
#include <iostream>
#include "include/Graph.h"
using namespace std;
int main(){
	Graph kingdom;
	Stack travelHistory;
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
	int currentLocation = 0;
	int choice;
	bool running = true;
	cout << "==================================" << endl;
	cout << " MONSTER KINGDOM GAME " << endl;
	cout << "==================================" << endl;
	while(running){
		cout << "\nCurrent Location: " << currentLocation << endl;
		cout << "1. Travel to another location" << endl;
		cout << "2. Backtrack" << endl;
		cout << "3. Display Kingdom Map" << endl;
		cout << "4. Find shortest path" << endl;
		cout << "5. Depth-First Search" << endl;
		cout << "6. Exit" << endl;
		cout << "Choose an option: ";
		if(!(cin >> choice)){
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cout << "Invalid input!" << endl; continue;
		}
		switch(choice){
			case 1:{
				int destination;
				kingdom.displayNeighbors(currentLocation);
				cout << "Enter destination ID: ";
					if(!(cin >> destination)){
					cin.clear();
					cin.ignore(numeric_limits<streamsize>::max(), '\n');
					cout << "Invalid input!" << endl;
					break;
				}
				if(kingdom.isConnected(currentLocation, destination)){
					travelHistory.push(currentLocation);
					currentLocation = destination; cout << "Travel successful!" << endl;
				}
				else{
					cout << "No direct path to that location!" << endl;
				}
				break;
			}
			case 2:{ if(travelHistory.isEmpty()){
					cout << "No previous location to return to!" << endl;
				}
				else{ currentLocation = travelHistory.pop();
					cout << "Backtracked to location " << currentLocation << endl;
				}
				break;
			}
			case 3: kingdom.displayMap();
				break;
				case 4:{
				int destination;
				cout << "Enter destination ID: ";
				if(!(cin >> destination)){
					cin.clear(); 
					cin.ignore(numeric_limits<streamsize>::max(), '\n'); cout << "Invalid input!" << endl; 
					break;
				}
				kingdom.BFS(currentLocation, destination); break;
			}
			case 5: kingdom.DFS(currentLocation);
			break;
			case 6:
				cout << "Thanks for playing Monster Kingdom!" << endl;
				running = false;
				break;
				default:
				cout << "Invalid menu option!" << endl;
		}
	}
	return 0;
}
